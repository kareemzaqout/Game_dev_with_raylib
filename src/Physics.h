#include <raylib.h>
#include <raymath.h>

//The physics engine is responsible for updating the player's position, velocity, acceleration, forces applied, etc
//It also detects collision and resolves it

class physics{
    private:
    Vector2 velocity = {0,0};
    Vector2 acceleration = {0,0};
    Vector2 sumForces = {0,0};
    
    float gravity = 2000;
    float jumpacceleration;
    float mass;

    public:
    physics(float mass, float jumpacceleration);

    void applyForce(float force, Vector2 direction);
    void applyForce(const Vector2& force);
    void resetAcceleration();

    void moveHorizontal(float dt, Vector2 walking_acceleration, Vector2 Maxvelocity);
    void deaccelerate_X(float dt, float walking_deacceleration); 

    void update(float dt, Vector2 &position, float walking_deacceleration);
    
    Vector2 getVelocity() { return velocity; }
    void setVelocity(const Vector2& newVelocity) { velocity = newVelocity; }
    void setGravity(float newGravity) { gravity = newGravity; }
    void setYVelocity(float newYVelocity) { velocity.y = newYVelocity; }
    void setXVelocity(float newXVelocity) { velocity.x = newXVelocity; }
};