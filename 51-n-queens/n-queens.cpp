class Solution {
public:
    void solve(vector<vector<string>>& ans, vector<string>& board,
               vector<bool>& c, vector<bool>& upper_diag,
               vector<bool>& lower_diag, int n, int row) {

        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {
            if (!c[col] && !upper_diag[n - 1 + col - row] &&
                !lower_diag[row + col]) {

                c[col] = true;
                upper_diag[n - 1 + col - row] = true;
                lower_diag[row + col] = true;

                board[row][col] = 'Q';

                solve(ans, board, c, upper_diag, lower_diag, n, row + 1);

                board[row][col] = '.';

                c[col] = false;
                upper_diag[n - 1 + col - row] = false;
                lower_diag[row + col] = false;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;

        vector<string> board(n, string(n, '.'));

        vector<bool> c(n, false);
        vector<bool> upper_diag(2 * n - 1, false);
        vector<bool> lower_diag(2 * n - 1, false);

        solve(ans, board, c, upper_diag, lower_diag, n, 0);

        return ans;
    }
};