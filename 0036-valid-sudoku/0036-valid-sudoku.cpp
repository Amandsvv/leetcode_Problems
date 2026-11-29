class Solution {
public:
    bool check(char num, vector<vector<char>>& board, int r, int c) {
        for (int i = 0; i < 9; i++) {
            if (i == r)
                continue;
            if (board[i][c] == num)
                return false;
        }
        for (int j = 0; j < 9; j++) {
            if (j == c)
                continue;
            if (board[r][j] == num)
                return false;
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<bool>> seen(9, vector<bool>(9, false));
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                char el = board[i][j];
                if (el == '.')
                    continue;
                int boxIndex = (i / 3) * 3 + (j / 3);
                if (seen[boxIndex][(el - '0') - 1])
                    return false;
                seen[boxIndex][(el - '0') - 1] = true;
                bool valid = check(el, board, i, j);
                if (!valid)
                    return false;
            }
        }
        return true;
    }
};