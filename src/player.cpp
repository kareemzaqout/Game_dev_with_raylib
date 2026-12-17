#include "player.h"

player::player(Vector2 pos, Vector2 vel, Vector2 acc, float mass_, float scale)
        : entity(pos, vel, acc, mass_, scale) {

            // =========================
            // RIGHT-FACING ANIMATIONS
            // =========================

            // set up idle animation
            std::vector<AnimationFrame> idleFrames;

            AnimationFrame idleframe1{{0, 0, 31, 37}, 0.3};
            AnimationFrame idleframe2{{31, 0, 31, 37}, 0.3};
            AnimationFrame idleframe3{{62, 0, 31, 37}, 0.3};

            idleFrames.push_back(idleframe1);
            idleFrames.push_back(idleframe2);
            idleFrames.push_back(idleframe3);

            Animation idleAnimation{"idle", idleFrames};
            animations.push_back(idleAnimation);


            // set up jumping animation
            std::vector<AnimationFrame> jumpFrames;

            AnimationFrame jumpframe1{{93, 0, 31, 37}, 0.3};
            AnimationFrame jumpframe2{{124, 0, 31, 37}, 0.3};
            AnimationFrame jumpframe3{{155, 0, 31, 37}, 0.3};

            jumpFrames.push_back(jumpframe1);
            jumpFrames.push_back(jumpframe2);
            jumpFrames.push_back(jumpframe3);

            Animation jumpAnimation{"jump", jumpFrames};
            animations.push_back(jumpAnimation);


            // set up falling animation
            std::vector<AnimationFrame> fallFrames;

            AnimationFrame fallframe1{{248, 0, 31, 37}, 0.3};
            AnimationFrame fallframe2{{279, 0, 31, 37}, 0.3};
            AnimationFrame fallframe3{{310, 0, 31, 37}, 0.3};

            fallFrames.push_back(fallframe1);
            fallFrames.push_back(fallframe2);
            fallFrames.push_back(fallframe3);

            Animation fallAnimation{"fall", fallFrames};
            animations.push_back(fallAnimation);


            // set up walking animation
            std::vector<AnimationFrame> walkingFrames;

            AnimationFrame walkingframe1{{372, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe2{{403, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe3{{434, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe4{{465, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe5{{496, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe6{{527, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe7{{558, 0, 31, 37}, 0.1};
            AnimationFrame walkingframe8{{589, 0, 31, 37}, 0.1};

            walkingFrames.push_back(walkingframe1);
            walkingFrames.push_back(walkingframe2);
            walkingFrames.push_back(walkingframe3);
            walkingFrames.push_back(walkingframe4);
            walkingFrames.push_back(walkingframe5);
            walkingFrames.push_back(walkingframe6);
            walkingFrames.push_back(walkingframe7);
            walkingFrames.push_back(walkingframe8);

            Animation walkingAnimation{"walking", walkingFrames};
            animations.push_back(walkingAnimation);

            // =========================
            // LEFT-FACING ANIMATIONS
            // =========================

            // set up left idle animation
            std::vector<AnimationFrame> leftIdleFrames;

            AnimationFrame leftIdleframe1{{589, 36, 31, 37}, 0.3};
            AnimationFrame leftIdleframe2{{558, 36, 31, 37}, 0.3};
            AnimationFrame leftIdleframe3{{527, 36, 31, 37}, 0.3};

            leftIdleFrames.push_back(leftIdleframe1);
            leftIdleFrames.push_back(leftIdleframe2);
            leftIdleFrames.push_back(leftIdleframe3);

            Animation leftIdleAnimation{"leftIdle", leftIdleFrames};
            animations.push_back(leftIdleAnimation);


            // set up left jumping animation
            std::vector<AnimationFrame> leftJumpFrames;

            AnimationFrame leftJumpframe1{{496, 36, 31, 37}, 0.3};
            AnimationFrame leftJumpframe2{{465, 36, 31, 37}, 0.3};
            AnimationFrame leftJumpframe3{{434, 36, 31, 37}, 0.3};

            leftJumpFrames.push_back(leftJumpframe1);
            leftJumpFrames.push_back(leftJumpframe2);
            leftJumpFrames.push_back(leftJumpframe3);

            Animation leftJumpAnimation{"leftJump", leftJumpFrames};
            animations.push_back(leftJumpAnimation);


            // set up left falling animation
            std::vector<AnimationFrame> leftFallFrames;

            AnimationFrame leftFallframe1{{341, 36, 31, 37}, 0.3};
            AnimationFrame leftFallframe2{{310, 36, 31, 37}, 0.3};
            AnimationFrame leftFallframe3{{279, 36, 31, 37}, 0.3};

            leftFallFrames.push_back(leftFallframe1);
            leftFallFrames.push_back(leftFallframe2);
            leftFallFrames.push_back(leftFallframe3);

            Animation leftFallAnimation{"leftFall", leftFallFrames};
            animations.push_back(leftFallAnimation);


            // set up left walking animation
            std::vector<AnimationFrame> leftWalkingFrames;

            AnimationFrame leftWalkingframe1{{248, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe2{{217, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe3{{186, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe4{{155, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe5{{124, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe6{{93, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe7{{62, 36, 31, 37}, 0.1};
            AnimationFrame leftWalkingframe8{{31, 36, 31, 37}, 0.1};

            leftWalkingFrames.push_back(leftWalkingframe1);
            leftWalkingFrames.push_back(leftWalkingframe2);
            leftWalkingFrames.push_back(leftWalkingframe3);
            leftWalkingFrames.push_back(leftWalkingframe4);
            leftWalkingFrames.push_back(leftWalkingframe5);
            leftWalkingFrames.push_back(leftWalkingframe6);
            leftWalkingFrames.push_back(leftWalkingframe7);
            leftWalkingFrames.push_back(leftWalkingframe8);

            Animation leftWalkingAnimation{"leftWalking", leftWalkingFrames};
            animations.push_back(leftWalkingAnimation);
        
            //set up animattor
            player_animator = new animator(animations);
            player_animator->play("idle");
            currentFrame = player_animator->getCurrentFrame();

            //hitbox off-sets
            hitbox_Xoffset = 7;
            hitbox_Yoffset = 10;
            hitbox_widthoffset = -17;
            hitbox_heightoffset = -15;
};


void player::load(){
    sprite = LoadTexture("src/assets/Alan_animations_sheet.png");
}

void player::draw(){
    DrawTexturePro(sprite,
        currentFrame,
        {position.x, position.y, currentFrame.width*scale, currentFrame.height*scale},
        {0.0f, 0.0f},
        0.0f,
        WHITE);

    drawHitbox();
}

void player::update_frame(float dt){
    player_animator->update(dt);
    currentFrame = player_animator->getCurrentFrame();
}
        
void player::update_animation(){
    switch (status_)
    {
    case idle_right:
        player_animator->play("idle");
        break;

    case idle_left:
        player_animator->play("leftIdle");
        break;
    
    case jumping_right:
        player_animator->play("jump");
        break;

    case jumping_left:
        player_animator->play("leftJump");
        break;

    case falling_right:
        player_animator->play("fall");
        break;

    case falling_left:
        player_animator->play("leftFall");
        break;

    case walking_right:
        player_animator->play("walking");
        break;
    
    case walking_left:
        player_animator->play("leftWalking");
        break;

    default:
        break;
    }
}