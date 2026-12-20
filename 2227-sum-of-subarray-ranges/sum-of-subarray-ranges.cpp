class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum =0;
        for(int i=0;i<nums.size()-1;i++){
            long long max=nums[i],min=nums[i];
            for(int j=i+1;j<nums.size();j++){
                if(max<nums[j])
                    max=nums[j];
                else if(min>nums[j])
                    min=nums[j];
                sum+=max-min;
            }
        }
        return sum;
    }
};