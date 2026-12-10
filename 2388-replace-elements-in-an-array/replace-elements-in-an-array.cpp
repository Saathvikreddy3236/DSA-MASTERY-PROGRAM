class Solution {
public:
    vector<int> arrayChange(vector<int>& v, vector<vector<int>>& o) {
        map<int, int> m;
        for (int i = 0; i < v.size(); ++i)
            m[v[i]] = i;

        for (int i = 0; i < o.size(); i++) {
            m[o[i][1]] = m[o[i][0]];
            m.erase(o[i][0]);
        }

        vector<int> nums(m.size());
        for (const auto& pair : m)
            nums[pair.second] = pair.first;

        return nums;
    }
};