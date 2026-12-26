#include "player.h"

player::player(Vector2 pos, float mass_, float scale)
        : entity(pos, mass_, scale) {

    // =========================
    // RIGHT-FACING ANIMATIONS
    // =========================

    // set up idle animation
    std::vector<AnimationFrame> idleFrames;

    AnimationFrame idleframe1{{0, 0, 16, 28}, 0.3};
    AnimationFrame idleframe2{{16, 0, 16, 28}, 0.3};
    AnimationFrame idleframe3{{32, 0, 16, 28}, 0.3};

    idleFrames.push_back(idleframe1);
    idleFrames.push_back(idleframe2);
    idleFrames.push_back(idleframe3);

    Animation idleAnimation{"idle", idleFrames};
    animations.push_back(idleAnimation);


    // set up jumping animation
    std::vector<AnimationFrame> jumpFrames;

    AnimationFrame jumpframe1{{48, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe2{{64, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe3{{80, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe4{{96, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe5{{112, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe6{{128, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe7{{144, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe8{{160, 0, 16, 28}, 0.3};
    AnimationFrame jumpframe9{{176, 0, 16, 28}, 0.3};

    jumpFrames.push_back(jumpframe1);
    jumpFrames.push_back(jumpframe2);
    jumpFrames.push_back(jumpframe3);
    jumpFrames.push_back(jumpframe4);
    jumpFrames.push_back(jumpframe5);
    jumpFrames.push_back(jumpframe6);
    jumpFrames.push_back(jumpframe7);
    jumpFrames.push_back(jumpframe8);
    jumpFrames.push_back(jumpframe9);

    Animation jumpAnimation{"jump", jumpFrames};
    animations.push_back(jumpAnimation);


    // set up walking animation
    std::vector<AnimationFrame> walkingFrames;

    AnimationFrame walkingframe1{{192, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe2{{208, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe3{{224, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe4{{240, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe5{{256, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe6{{272, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe7{{288, 0, 16, 28}, 0.1};
    AnimationFrame walkingframe8{{304, 0, 16, 28}, 0.1};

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

    AnimationFrame leftIdleframe1{{0, 0, -16, 28}, 0.3};
    AnimationFrame leftIdleframe2{{16, 0, -16, 28}, 0.3};
    AnimationFrame leftIdleframe3{{32, 0, -16, 28}, 0.3};

    leftIdleFrames.push_back(leftIdleframe1);
    leftIdleFrames.push_back(leftIdleframe2);
    leftIdleFrames.push_back(leftIdleframe3);

    Animation leftIdleAnimation{"leftIdle", leftIdleFrames};
    animations.push_back(leftIdleAnimation);


    // set up left jumping animation
    std::vector<AnimationFrame> leftJumpFrames;

    AnimationFrame leftJumpframe1{{192, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe2{{176, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe3{{160, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe4{{144, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe5{{128, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe6{{112, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe7{{96, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe8{{80, 0, -16, 28}, 0.3};
    AnimationFrame leftJumpframe9{{64, 0, -16, 28}, 0.3};

    leftJumpFrames.push_back(leftJumpframe1);
    leftJumpFrames.push_back(leftJumpframe2);
    leftJumpFrames.push_back(leftJumpframe3);
    leftJumpFrames.push_back(leftJumpframe4);
    leftJumpFrames.push_back(leftJumpframe5);
    leftJumpFrames.push_back(leftJumpframe6);
    leftJumpFrames.push_back(leftJumpframe7);
    leftJumpFrames.push_back(leftJumpframe8);
    leftJumpFrames.push_back(leftJumpframe9);

    Animation leftJumpAnimation{"leftJump", leftJumpFrames};
    animations.push_back(leftJumpAnimation);


    // set up left walking animation
    std::vector<AnimationFrame> leftWalkingFrames;

    AnimationFrame leftWalkingframe1{{320, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe2{{304, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe3{{288, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe4{{272, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe5{{256, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe6{{240, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe7{{224, 0, -16, 28}, 0.1};
    AnimationFrame leftWalkingframe8{{208, 0, -16, 28}, 0.1};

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


    // set up animator
    player_animator = new animator(animations);
    player_animator->play("idle");
    currentFrame = player_animator->getCurrentFrame();

    //hitbox off-sets
    hitbox_Xoffset = 3;
    hitbox_Yoffset = 7;
    hitbox_widthoffset = -7;
    hitbox_heightoffset = -7;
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

    //drawHitbox();
}

void player::update_frame(float dt){
    player_animator->update(dt);
    currentFrame = player_animator->getCurrentFrame();
}
        
void player::update_animation(float dt){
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

    update_frame(dt);
}