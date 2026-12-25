#include"entity.h"

entity::entity(Vector2 pos, Vector2 vel, Vector2 acc, float mass_, float scale_){
    position = pos;
    sprite = LoadTexture("src/assets/Alan-Alan2.0.png");
    mass = mass_;
    velocity = vel;
    acceleration = acc;
    scale = scale_;

    load_hitbox();
}

void entity::load_hitbox() {
    float spriteWidth = currentFrame.width * scale;
    float spriteHeight = currentFrame.height * scale;

    // 1. Apply width/height offsets (stretches right and down from the fixed top-left anchor)
    float boxWidth = spriteWidth + (hitbox_widthoffset * scale);
    float boxHeight = spriteHeight + (hitbox_heightoffset * scale);

    // 2. Anchor at top-left (position + X/Y offsets), without re-centering on resize
    hitbox = {
        position.x + (hitbox_Xoffset * scale),
        position.y + (hitbox_Yoffset * scale),
        boxWidth,
        boxHeight
    };
}

void entity::load(){
    sprite = LoadTexture("src/assets/Alan-Alan2.0.png");
}

void entity::draw(){
    DrawTextureEx(sprite, {position.x, position.y}, 0, scale, WHITE);
    DrawRectangleLines(
    hitbox.x,
    hitbox.y,
    hitbox.width,
    hitbox.height,
    RED
);
}

void entity::walk_right(float dt){
    velocity.x += walking_acceleration * dt;
    if(velocity.x >= max_X_velocity) {velocity.x = max_X_velocity;}
    facingRight = true;
}

void entity::walk_left(float dt){
    velocity.x -= walking_acceleration * dt;
    if(velocity.x <= max_X_velocity*-1) {velocity.x = max_X_velocity*-1;}
    facingRight = false;
}

void entity::deaccelerate_X(float dt){
    if(velocity.x > 0){
        velocity.x -= walking_deacceleration*dt;

        if(velocity.x <= 0) velocity.x = 0;
    }
    else if(velocity.x < 0){
        velocity.x += walking_deacceleration*dt;

        if(velocity.x >= 0) velocity.x = 0;
    }
}

void entity::applyForce(float force, Vector2 direction){
    //this does not reset the acceleration to zero
    acceleration.x += (force/mass)*direction.x;
    acceleration.y += (force/mass)*direction.y;
}

void entity::applyForce(const Vector2& force) {
    //this does not reset the acceleration to zero
    acceleration.x += force.x / mass;
    acceleration.y += force.y / mass;
}

void entity::resetAcceleration() {acceleration = {0, 0};}

void entity::jump(){
    //this function only applies a jump force
    if(!isOnGround) return;
    isOnGround = false;
    velocity.y -= jumpVelocity;
}

void entity::drawHitbox(){
    DrawRectangleLines(
    hitbox.x,
    hitbox.y,
    hitbox.width,
    hitbox.height,
    RED
    );
}

void entity::Update_OnGround(){
    if(velocity.y == 0){
        isOnGround = true;
    }
    else isOnGround = false;
}

void entity::update_hitbox(){
    load_hitbox();
}

void entity::update_status()
{
    if (!isOnGround)
    {
        // Going upward
        if (velocity.y < 0)
        {
            if (velocity.x > 0)
                status_ = jumping_right;
            else if (velocity.x < 0)
                status_ = jumping_left;
            else
                status_ = facingRight ? jumping_right : jumping_left;
        }

        // Going downward
        else if (velocity.y > 0)
        {
            if (velocity.x > 0)
                status_ = falling_right;
            else if (velocity.x < 0)
                status_ = falling_left;
            else
                status_ = facingRight ? falling_right : falling_left;
        }
    }
    else
    {
        if (velocity.x > 0)
            status_ = walking_right;
        else if (velocity.x < 0)
            status_ = walking_left;
        else
            status_ = facingRight ? idle_right : idle_left;
    }
}

void entity::update(float dt){
    
    acceleration = {0,0};
    acceleration.y += gravity;
    
    if(velocity.y < 0){
        velocity.y += jumpacceleration*dt;
        velocity.x += acceleration.x*dt;
    }
    else{
        velocity += acceleration*dt;
    }
    position += velocity*dt;
    
    if(velocity.x != 0 && !IsKeyDown(KEY_RIGHT) && !IsKeyDown(KEY_LEFT) && !IsKeyDown(KEY_D) && !IsKeyDown(KEY_A)){
        deaccelerate_X(dt);
    }
    
    // collision detection (temp)
    if (hitbox.y + hitbox.height >= 640) {
    if (velocity.y > 0) {
        hitbox.y = 640 - hitbox.height;
        position.y = hitbox.y - (hitbox_Yoffset * scale);
        
        velocity.y = 0;
    }
    }

    //update hitbox
    update_hitbox();
    
    //update status
    update_status();
    Update_OnGround();
}