class Solution {
public:
    bool isPowerOfTwo(int n) {
        int i = 0;
        while ((1LL << i) <= n) {
            if ((1LL << i) == n)
                return true;
            i++;
        }
        return false;
    }
};