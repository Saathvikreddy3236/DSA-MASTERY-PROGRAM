class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> bulb(100,false);
        vector<int> res;
        for(int i=0;i<bulbs.size();i++){
            bulb[bulbs[i]] = !bulb[bulbs[i]];
        }
        for(int i=1;i<=100;i++){
            if(bulb[i])
                res.push_back(i);
        }
        sort(res.begin(),res.end());
        return res;
    }
};