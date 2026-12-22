class Solution {
public:
    bool search(vector<vector<char>>& board, string& word,
                int n, int i, int j) {

        if (i < 0 || j < 0 ||
            i >= board.size() || j >= board[0].size())
            return false;

        if (board[i][j] != word[n])
            return false;

        if (n == word.length() - 1)
            return true;

        char temp = board[i][j];
        board[i][j] = '#';

        bool res = search(board, word, n+1, i-1, j) ||
                   search(board, word, n+1, i+1, j) ||
                   search(board, word, n+1, i, j-1) ||
                   search(board, word, n+1, i, j+1);

        board[i][j] = temp;

        return res;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();

        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                if(search(board, word, 0, i, j))
                    return true;
            }
        }

        return false;
    }
};