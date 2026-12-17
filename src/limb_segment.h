#include <vector>
#include <raylib.h>
#include <raymath.h>
#include <iostream>

class limb_segment{
    public:
        Vector2 a;
        Vector2 b;
        float angle;
        float len;
        float wid;
        bool head = false;

        limb_segment(Vector2 a_, float len_, float wid_, float angle_){
            a = a_;
            len = len_;
            wid = wid_;
            angle = angle_;
            calculateB();
        }

        void calculateB(){
            b = {len*cos(angle) + a.x, len*sin(angle) + a.y};
        }

        void show(){
            DrawLineEx(a, b, wid, WHITE);
            //DrawCircle(a.x, a.y, len, WHITE);
            //DrawCircle(a.x, a.y, 5, RED); 
            //DrawCircleV(GetMousePosition(), 5, RED);
        }

        void constraint(limb_segment &s){
            Vector2 dist = this->a - s.a;
            Vector2 dir = Vector2Normalize(dist)*s.len + s.a;
            this->a = dir;
            if(s.head){
                s.b = dir;
            }
            else{
                s.b = dir;
            }
        }

        //this is for backward fabrik 
        void followBack(Vector2 target){
            Vector2 dir = a - target;
            dir = Vector2Normalize(dir)*len;
            a = dir + target;
            calculateB();
        }

        void follow(Vector2 target){
            //rotate to target
            Vector2 dir = target - a;
            angle = atan2f(dir.y, dir.x);
            calculateB();
            
            //move to target
            dir = Vector2Normalize(a - b);
            a = target + dir * len;
            calculateB();
        }

        void rotateToTarget(Vector2 target){
            float targetAngle = atan2(target.y - a.y, target.x - a.x);
            float endArmAngle = atan2(b.y - a.y, b.x - a.x);
            float delta = endArmAngle - targetAngle;
            while(delta <= -PI/2) delta += 2*PI;
            while(delta >= PI/2) delta -= 2*PI;
            angle += delta*0.1;

            std::cout << "b.x" << b.x
            << " b.y: " << b.y
            << " a.x: " << a.x
            << " a.y: " << a.y 
            << " targetAngle: " << targetAngle
            << " endArmAngle: " << endArmAngle
            << " delta: " << delta
            << " angle: " << angle
            << std::endl;

        }

        void update(limb_segment &s){
        }
};