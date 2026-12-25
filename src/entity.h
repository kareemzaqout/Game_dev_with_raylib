#include<raylib.h>
#include<raymath.h>
#include<string>
#include<vector>
#include<map>
#include "animator.h"
#include "Physics.h"

//the entity class has the basic properties of an entity in the game, such as position, velocity, acceleration, mass, and scale. 
//It also has a sprite and a hitbox. The entity class is the base class for all entities in the game, including the player and enemies.

enum status{jumping_right,
    jumping_left, 
    walking_right, 
    walking_left, 
    idle_right, 
    idle_left, 
    falling_right,
    falling_left};

class entity{  
    public:

        Vector2 position = {0,0};
        
        float mass  = 1;
        float jumpVelocity = 400;
        float gravity = 2000;
        float jumpacceleration = 1100;
        float max_X_velocity = 200;
        float walking_acceleration = 15;
        float walking_deacceleration = -100;
        
        physics physics_engine;
        
        Rectangle hitbox;
        float hitbox_Xoffset = 0;
        float hitbox_Yoffset = 0;
        float hitbox_heightoffset = 0;
        float hitbox_widthoffset = 0;
        
        Rectangle currentFrame;
        Texture2D sprite;
        float scale = 1;
        status status_ = idle_right;
        bool isOnGround = true;
        bool facingRight = true;

        entity(Vector2 pos, float mass_, float scale);

        virtual void jump();

        virtual void load();

        virtual void draw();

        void drawHitbox();

        void Update_OnGround();
        void update_status();
        virtual void update_hitbox();
        virtual void update(float dt);

        virtual void walk_right();
        virtual void walk_left();
        virtual void deaccelerate_X(float dt);
};