class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> grids[9];

        for(int r = 0; r < 9; r++){
            for(int c = 0; c < 9; c++){
                char digit = board[r][c];

                if(digit == '.')
                 continue;

                //valiadtion
                int g = (r / 3) * 3 + c / 3;

                if(rows[r].count(digit) != 0 || 
                   cols[c].count(digit) != 0 ||
                   grids[g].count(digit) != 0) 
                  return false;
                
                rows[r].insert(digit);
                cols[c].insert(digit);
                grids[g].insert(digit);

            }
        }
        return true;
    }
};
