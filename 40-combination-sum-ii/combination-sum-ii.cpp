class Solution {
public:
    void combsum(int i,vector<int>& candits, int t,vector<vector<int>>& lists,vector<int>& list) {
        int n=candits.size();
        if (t == 0) {
            lists.push_back(list);
            return;
        }

        if (i == n || t < 0)
            return;

        list.push_back(candits[i]);
        combsum(i+1,candits,t-candits[i],lists,list);

        list.pop_back();
        int j = i + 1;
        while (j < n && candits[j] == candits[i])
            j++;
        
        combsum(j,candits,t,lists,list);

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int t) {
        vector<vector<int>> lists;
        vector<int> list;
        sort(candidates.begin(),candidates.end());
        combsum(0,candidates,t,lists,list);
        return lists;
    }
};