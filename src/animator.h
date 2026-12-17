#include <raylib.h>
#include<string>
#include<map>
#include<vector>

//the animator is responsible for determining the next frame for an entity. 
struct AnimationFrame{
    Rectangle rect;
    float duration;
};

struct Animation{
    std::string name;
    std::vector<AnimationFrame> frames;
};

class animator{
    public:

    animator(std::vector<Animation> &animations);

    std::vector<Animation> animations;
    Animation* currentAnimation;
    int frame_num = 0;
    Rectangle currentFrame;

    float frameTimer = 0;

    void setAnimations(std::vector<Animation> &animations_);

    void update(float dt);//updates the current frame

    void play(std::string name); //changes the current animation 
    
    Rectangle getCurrentFrame() const;
};