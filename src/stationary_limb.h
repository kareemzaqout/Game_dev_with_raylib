#include "limb.h"

class stationary_limb : public limb{
    public:
    Vector2 base;

    stationary_limb(Vector2 base_, int size) : limb(base_, size), base(base_) {}

    void fabrikF(){
        int n = segs.size() - 1;
        segs[n].follow(target);
        for(int i = n; i > 0; i--){
            segs[i-1].follow(segs[i].a);
        }
    }

    void fabrikB(){
        int n = segs.size() - 1;
        Vector2 pos = base;
        segs[0].a = base;
        segs[0].calculateB();
        pos = segs[0].a;
        for(int i = 1; i < n; i++){
            segs[i].followBack(pos);
            pos = segs[i].a;
        }
        segs[n].followBack(segs[n-1].a);
    }

    void follow() override{
        fabrikF();
        fabrikB();
    }
};