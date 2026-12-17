#include "entity.h"


class player : public entity{
//make the scale changable in the constructor and make sure the hitbox is scaled accordingly
    public:
        player(Vector2 pos, Vector2 vel, Vector2 acc, float mass_,float scale);

        animator* player_animator = NULL;
        std::vector<Animation> animations;
        
        void load() override;

        void update_frame(float dt);

        void update_animation();

        void draw() override;
};