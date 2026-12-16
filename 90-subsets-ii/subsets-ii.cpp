class Solution {
public:
    void subset(vector<vector<int>>& ans, vector<int>& list,
                vector<int>& nums, int i) {

        ans.push_back(list);

        for(int j = i; j < nums.size(); j++) {

            if(j > i && nums[j] == nums[j-1])
                continue;

            list.push_back(nums[j]);

            subset(ans, list, nums, j+1);

            list.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> list;

        subset(ans, list, nums, 0);

        return ans;
    }
};