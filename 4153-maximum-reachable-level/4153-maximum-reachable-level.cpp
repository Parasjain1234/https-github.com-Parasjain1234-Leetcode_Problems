class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<70 && t-fastRate>=0){
            x+= 1;
            t-= fastRate;
        }

      
        while(x>=70 && x<100 && t-slowRate>=0){
            x+=1;
            t-= slowRate;
        }
        return x;
    }
};