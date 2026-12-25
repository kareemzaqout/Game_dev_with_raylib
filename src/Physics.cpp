#include "Physics.h"

physics::physics(float mass_, float gravity_, float max_X_velocity_)
    : mass(mass_), gravity(gravity_), max_X_velocity(max_X_velocity_) {}

void physics::applyForce(float magnitude, Vector2 direction) {
     Vector2 force = Vector2Normalize(direction)* magnitude;
     applyForce(force);
}

void physics::applyForce(const Vector2& force) {
    SumForces += force;
}

void physics::resetAcceleration() {acceleration = {0, 0};}

void physics::applyImpulse(const Vector2& impulse) {
    velocity += impulse*(1/mass);
}

void physics::update(Vector2 &position, float dt) {
    resetAcceleration();
    // Apply gravity as a force
    applyForce({0, mass * gravity});

    // Calculate acceleration using Newton's second law
    acceleration = SumForces*(1.0f / mass);

    // Update velocity
    velocity += acceleration * dt;  

    // Limit horizontal velocity
    velocity.x = Clamp(
        velocity.x,
        -max_X_velocity,
        max_X_velocity
    );

    // Update position
    position += velocity * dt;

    // Clear forces for the next update
    SumForces = {0, 0};
}

void physics::applyfriction(float frictionForce) {
    if (velocity.x > 0) {
        applyForce({-frictionForce, 0});
    }
    else if (velocity.x < 0) {
        applyForce({frictionForce, 0});
    }
}

void physics::deaccelerate_X(float walking_deacceleration, float dt) {
    if(velocity.x > 0){
        velocity.x += walking_deacceleration*dt;

        if(velocity.x <= 0) velocity.x = 0;
    }
    else if(velocity.x < 0){
        velocity.x += walking_deacceleration*-1;

        if(velocity.x >= 0) velocity.x = 0;
    }    

}