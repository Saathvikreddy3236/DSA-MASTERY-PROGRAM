
class Solution {
public:
    void comsum(int i, int t, vector<int>& list, vector<int>& candit,
                vector<vector<int>>& lists) {

        if (t == 0) {
            lists.push_back(list);
            return;
        }

        if (i == candit.size() || t < 0)
            return;

        list.push_back(candit[i]);

        comsum(i, t - candit[i], list, candit, lists);
        list.pop_back();
        comsum(i + 1, t, list, candit, lists);
    }

    vector<vector<int>> combinationSum(vector<int>& candit, int t) {
        vector<vector<int>> lists;
        vector<int> list;

        comsum(0, t, list, candit, lists);

        return lists;
    }
};
