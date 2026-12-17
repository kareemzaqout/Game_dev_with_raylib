#include "limb_segment.h"

class limb{
    public:
        std::vector<limb_segment> segs;
        int size;
        Vector2 start;
        Vector2 target;

        limb(Vector2 start_, int size){
            for(int i = 0; i < size; i++){
                limb_segment seg(start_, 5, 5, 0);
                segs.push_back(seg);
            } 
            segs[segs.size() - 1].head = true;
        }

        void show(){
            for(auto &seg: segs) seg.show();
        }

        void setTarget(Vector2 t){
            target = t;
        }

        virtual void follow(){
            int n = segs.size() - 1;
            segs[n].follow(target);
            for(int i = n; i > 0; i--){
                segs[i-1].follow(segs[i].a);
            }
        }
};