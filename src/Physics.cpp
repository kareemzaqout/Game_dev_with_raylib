#include "Physics.h"

physics::physics(float mass_, 
    float jumpVelocity_, 
    float gravity_, 
    float jumpacceleration_, 
    float max_X_velocity_, 
    float walking_acceleration_, 
    float walking_deacceleration_){
        mass = mass_;
        jumpVelocity = jumpVelocity_;
        gravity = gravity_;
        jumpacceleration = jumpacceleration_;
        max_X_velocity = max_X_velocity_;
        walking_acceleration = walking_acceleration_;
        walking_deacceleration = walking_deacceleration_;
}

void physics::applyForce(float force, Vector2 direction){
    //this does not reset the acceleration to zero
    sumForces.x += force*direction.x;
    sumForces.y += force*direction.y;   
}

void physics::applyForce(const Vector2& force) {
    //this does not reset the acceleration to zero
    sumForces += force;
}

void physics::resetAcceleration() {acceleration = {0, 0};}

void physics::moveHorizontal(float dt, Vector2 &acceleration, Vector2 &Maxvelocity){
    velocity.x += acceleration.x*dt;
    if(velocity.x > Maxvelocity.x) {velocity.x = Maxvelocity.x;}
    else if(velocity.x < Maxvelocity.x*-1) {velocity.x = Maxvelocity.x*-1;}
}