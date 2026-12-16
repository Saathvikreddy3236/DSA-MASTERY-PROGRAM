class Solution {
public:
    void subset(set<vector<int>>& lists,vector<int>& list,vector<int>& nums,int i){
        if(i==nums.size()){
            lists.insert(list);
            return;
        }
        
        list.push_back(nums[i]);
        subset(lists,list,nums,i+1);

        list.pop_back();
        subset(lists,list,nums,i+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> lists;
        vector<int> list;
        sort(nums.begin(),nums.end());
        subset(lists,list,nums,0);
        vector<vector<int>> lists1(lists.begin(),lists.end());
        return lists1;
    }
};