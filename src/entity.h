#include<raylib.h>
#include<raymath.h>
#include<string>
#include<vector>
#include<map>
#include "animator.h"
#include  <iostream>

//an entity can move, jump, and attack, these functions vary depending on the entity


//you need to add a hitbox for every state instead of loading them each frame.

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
        Vector2 velocity = {0,0};
        Vector2 acceleration = {0,0};
        Vector2 SumForces = {0,0}; 
        float mass  = 1;
        float jumpVelocity = 400;
        float gravity = 2000;
        float jumpacceleration = 1100;
        float max_X_velocity = 200;
        float walking_acceleration = 1000;
        float walking_deacceleration = 230;
        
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

        entity(Vector2 pos, Vector2 vel, Vector2 acc, float mass_, float scale);

        virtual void jump();

        virtual void load();

        virtual void draw();

        virtual void load_hitbox();

        void drawHitbox();

        void Update_OnGround();

        void update_status();

        virtual void update(float dt);

        virtual void update_hitbox();

        virtual void applyForce(float force, Vector2 direction);

        virtual void applyForce(const Vector2& force);

        void resetAcceleration();

        virtual void walk_right(float dt);

        virtual void walk_left(float dt);

        virtual void deaccelerate_X(float dt);
};