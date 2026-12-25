#include "Physics.h"

physics::physics(float mass_, float jumpacceleration_){
    mass = mass_;
    jumpacceleration = jumpacceleration_;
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

void physics::moveHorizontal(float dt, Vector2 walking_acceleration, Vector2 Maxvelocity){
    velocity.x += walking_acceleration.x*dt;

    if(velocity.x > Maxvelocity.x) {
        velocity.x = Maxvelocity.x;
    }

    else if(velocity.x < Maxvelocity.x*-1) {
        velocity.x = Maxvelocity.x*-1;
    }
}

void physics::deaccelerate_X(float dt, float walking_deacceleration){
    if(velocity.x > 0){
        velocity.x -= walking_deacceleration*dt;

        if(velocity.x <= 0) velocity.x = 0;
    }
    else if(velocity.x < 0){
        velocity.x += walking_deacceleration*dt;

        if(velocity.x >= 0) velocity.x = 0;
    }
}

void physics::update(float dt, Vector2 &position, float walking_deacceleration){
    resetAcceleration();
    acceleration.y += gravity;
    acceleration.x += sumForces.x/mass;
    acceleration.y += sumForces.y/mass;

    if(velocity.y < 0){
    acceleration.y = jumpacceleration;
    }
    else{
        acceleration.y = gravity;
    }
    
    velocity += acceleration*dt;
    position += velocity*dt;
    
    if(velocity.x != 0 && !IsKeyDown(KEY_RIGHT) && !IsKeyDown(KEY_LEFT) && !IsKeyDown(KEY_D) && !IsKeyDown(KEY_A)){
        deaccelerate_X(dt, walking_deacceleration);
    }

    sumForces = {0,0};
}