class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        if(nums.size() == 2)
            return nums;
        long n=0;
        for(int i=0;i<nums.size();i++)
            n^=nums[i];
        int rightmost = (n & n-1) ^ n;
        int n1=0,n2=0;
        for(int i=0;i<nums.size();i++){
            if(rightmost & nums[i]){
                n1^=nums[i];
            }
            else
                n2^=nums[i];
        }
        return {n2,n1};
    }
};