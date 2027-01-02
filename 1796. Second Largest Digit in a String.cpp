class Solution {
public:
    int secondHighest(string s) {
        int smax=-1,max=-1;
        for(int i=0;i<s.length();i++){
            if(s[i]-'0'>=0 && s[i]-'0'<=9){
                if(s[i]-'0' > max){
                    smax = max;
                    max = s[i]-'0';
                }
                else if(s[i]-'0' < max && s[i]-'0'>smax)
                    smax = s[i]-'0';     
            }
        }
        return smax;
    }
};