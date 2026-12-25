#include "entity.h"

//the player class inherits from the entity class and adds animations and a player animator to handle the animations.

class player : public entity{
    public:
        player(Vector2 pos, float mass_,float scale);

        animator* player_animator = NULL;
        std::vector<Animation> animations;
        
        void load() override;

        //animation functions
        void update_frame(float dt);
        void update_animation();

        void draw() override;
};