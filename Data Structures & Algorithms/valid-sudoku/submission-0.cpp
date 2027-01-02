class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        std::unordered_map<int, std::unordered_set<int>> rows, cols;
        std::map<std::pair<int,int>, std::unordered_set<int>> diags;
        int ROWS = board.size(), COLS = board[0].size();

        for(int r = 0; r < ROWS; r++) {
            for(int c = 0; c < COLS; c++) {

                if (board[r][c] == '.') continue;

                if (rows[r].contains(board[r][c]) || cols[c].contains(board[r][c]) || diags[{r/3,c/3}].contains(board[r][c])) 
                    return false;
            

                rows[r].insert(board[r][c]);
                cols[c].insert(board[r][c]);
                diags[{r/3, c/3}].insert(board[r][c]);
            
            }
        }
        return true;
    }
};
