class Solution {
public:
    void comsum(int k, int n, int t, vector<int>& list,
                vector<vector<int>>& lists) {
        if (k == 0 && n == 0) {
            lists.push_back(list);
            return;
        } else if (k <= 0 && n <= 0) {
            return;
        }
        if (t <= 9) {
            list.push_back(t);
            comsum(k - 1, n - t, t + 1, list, lists);

            list.pop_back();
            comsum(k, n, t + 1, list, lists);
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> lists;
        vector<int> list;
        comsum(k, n, 1, list, lists);
        return lists;
    }
};