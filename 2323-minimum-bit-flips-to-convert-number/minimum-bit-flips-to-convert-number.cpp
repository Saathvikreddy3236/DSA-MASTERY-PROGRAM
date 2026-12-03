class Solution {
public:
    int minBitFlips(int start, int goal) {
        start = start^goal;
        goal = 0;
        while(start!=0){
            if(start & 1)
                goal++;
            start=start>>1;
        }
        return goal;
    }
};