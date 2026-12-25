#include"entity.h"

entity::entity(Vector2 pos, float mass_, float scale_) : 
physics_engine(mass_, jumpacceleration) {
    position = pos;
    sprite = LoadTexture("src/assets/Alan-Alan2.0.png");
    mass = mass_;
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
    physics_engine.moveHorizontal(dt, {walking_acceleration, 0}, {max_X_velocity, 0});
    facingRight = true;
}

void entity::walk_left(float dt){
    physics_engine.moveHorizontal(dt, {walking_acceleration*-1, 0}, {max_X_velocity, 0});
    facingRight = false;
}

void entity::jump(){
    //this function only applies a jump force
    if(!isOnGround) return;
    isOnGround = false;
    physics_engine.setYVelocity(-jumpVelocity);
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
    if(physics_engine.getVelocity().y == 0){
        isOnGround = true;
    }
    else isOnGround = false;
}

void entity::update_hitbox(){
    load_hitbox();
}

void entity::update_status()
{
    Vector2 velocity = physics_engine.getVelocity();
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
    
    physics_engine.update(dt, position, walking_deacceleration);
    
    Vector2 velocity = physics_engine.getVelocity();
    // collision detection (temp)
    if (hitbox.y + hitbox.height >= 640) {
    if (velocity.y > 0) {
        hitbox.y = 640 - hitbox.height;
        position.y = hitbox.y - (hitbox_Yoffset * scale);
        
        physics_engine.setYVelocity(0);
    }
    }

    //update hitbox
    update_hitbox();
    
    //update status
    update_status();
    Update_OnGround();
}