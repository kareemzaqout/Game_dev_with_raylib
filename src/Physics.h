#include <raylib.h>
#include <raymath.h>
//The physics class is responsible for updating the player's position, velocity, acceleration, forces applied, etc. 
//any additional physics calculations/properties should be added here.

class physics{
    Vector2 velocity = {0,0};
    Vector2 acceleration = {0,0};
    Vector2 SumForces = {0,0}; 

    float mass;
    float gravity;
    float max_X_velocity;

public:
    physics(float mass, float gravity, float max_X_velocity);

    virtual void applyForce(float force, Vector2 direction);
    virtual void applyForce(const Vector2& force);
    void applyfriction(float frictionForce);
    void applyImpulse(const Vector2& impulse);
    void resetAcceleration();  
    
    void deaccelerate_X(float walking_deacceleration, float dt);
    
    Vector2 getvelocity() {return velocity;}
    bool isVelocityZero() {return (velocity.x == 0 && velocity.y == 0);}
    
    void update(Vector2 &position, float dt);
};