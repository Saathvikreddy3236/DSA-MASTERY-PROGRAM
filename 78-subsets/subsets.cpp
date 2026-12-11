class Solution {
public:
    void powset(vector<int>& nums,vector<int>& list,vector<vector<int>>& lists,int i){
        if(i == nums.size()){
            lists.push_back(list);
            return;
        }

        list.push_back(nums[i]);
        powset(nums,list,lists,i+1);

        list.pop_back();
        powset(nums,list,lists,i+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> lists;
        vector<int> list;
        powset(nums,list,lists,0);
        return lists;
    }
};