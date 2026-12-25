#include <raylib.h>
#include <raymath.h>

//The physics engine is responsible for updating the player's position, velocity, acceleration, forces applied, etc
//It also detects collision and resolves it

class physics{
    private:
    Vector2 velocity = {0,0};
    Vector2 acceleration = {0,0};
    Vector2 sumForces = {0,0};

    float mass;
    float jumpVelocity;
    float gravity;
    float jumpacceleration;
    float max_X_velocity;
    float walking_acceleration;
    float walking_deacceleration;

    public:
    physics(float mass_, 
        float jumpVelocity_, 
        float gravity_, 
        float jumpacceleration_, 
        float max_X_velocity_, 
        float walking_acceleration_, 
        float walking_deacceleration_);

    void applyForce(float force, Vector2 direction);
    void applyForce(const Vector2& force);
    void resetAcceleration();
    void moveHorizontal(float dt, Vector2 &acceleration, Vector2 &Maxvelocity);
    void deaccelerate_X(float dt);
};