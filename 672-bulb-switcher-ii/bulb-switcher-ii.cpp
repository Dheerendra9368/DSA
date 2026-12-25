class Solution {
public:
    int flipLights(int n, int presses) {
        //first we have to understand that there could only be 8 states 
        // look pattern 
        // 1 3 5 7 9 11 13 (on or off)
        // 2 4 6 8 10 12 14 (on or off)
        // 1 4 7 10 13 16 (on or off)

        if(presses==0) return 1;// all on

        if(n==1) return 2;

        if(n==2 && presses==1) return 3;

        if(n==2 || presses==1) return 4;

        if(presses==2) return 7;

        else return 8;



    }
};