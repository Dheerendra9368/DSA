class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level=x;
        if(level>=70){
            int levelcompnext=t/slowRate;
            level+=levelcompnext;
        }
        else{
            // how much level it requires to get level 70 
            int lvl=70-level;
            if(lvl*fastRate>t) level+=t/fastRate;
            else{
                level=70+(t-fastRate*lvl)/slowRate;
            }
        }
        return min(100,level);
    }
};