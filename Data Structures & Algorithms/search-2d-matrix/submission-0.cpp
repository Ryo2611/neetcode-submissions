class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // 1. Get the dimensions
        int m = matrix.size();
        int n = matrix[0].size();

        // 2. Initialize the search boundaries
        int left = 0;
        int right = m * n - 1;

        // 3. Perform binary search
        while (left <= right) {
            int mid = left + (right - left) / 2;

            // 4. Convert 1D index into 2D index
            int value = matrix[mid / n][mid % n];

            // 5. Update the search boundaries
            if (value == target) {
                return true;
            } else if (value < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return false;
    }
};
