#include"animator.h"

animator::animator(std::vector<Animation> &animations_) {
    setAnimations(animations_);
    currentAnimation = &animations[0];
    currentFrame = currentAnimation->frames[0].rect;
};

void animator::update(float dt){
    frameTimer += dt;

    if(frameTimer >= currentAnimation->frames[frame_num].duration){
        frameTimer -= currentAnimation->frames[frame_num].duration;

        frame_num++;
        int size = currentAnimation->frames.size();
        if(frame_num >= size) {frame_num = 0;}

        currentFrame = currentAnimation->frames[frame_num].rect;
    }
}

void animator::setAnimations(std::vector<Animation> &animations_){
    animations = animations_;
}

void animator::play(std::string name_)
{
    for (Animation& a : animations)
    {
        if (a.name == name_)
        {
            // Already playing this animation
            if (currentAnimation == &a)
                return;

            currentAnimation = &a;

            // Reset animation
            frame_num = 0;
            frameTimer = 0;

            currentFrame = currentAnimation->frames[0].rect;

            return;
        }
    }
}

Rectangle animator::getCurrentFrame() const{
    return currentFrame;
}