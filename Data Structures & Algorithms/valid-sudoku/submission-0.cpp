class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> boxes[9];

        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                char nums = board[r][c];

                if (nums == '.') {
                    continue;
                }

                int boxIndex = (r/3) * 3 + (c/3);
                if (rows[r].count(nums) ||
                    cols[c].count(nums) ||
                    boxes[boxIndex].count(nums)) {
                        return false;
                    }

                rows[r].insert(nums);
                cols[c].insert(nums);
                boxes[boxIndex].insert(nums);

            }
        }
        return true;
    }
};
