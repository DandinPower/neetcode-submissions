class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // first impression idea, first use O(logm) time to find which row is the target might located by using the binary search algorithm on last column.
        // after confirm which row, start use another O(logn) time,
        // so we should be able to finish in O(logm + logn) ?
        int top_ptr = 0;
        int bottom_ptr = matrix.size() - 1;

        // 嘗試看看強制把 bottom_ptr 收斂在跟 top_ptr 同等 + target 只有可能在該 row
        while (bottom_ptr != top_ptr) {
            int check_ptr = top_ptr + (bottom_ptr - top_ptr) / 2;

            if (target < matrix[check_ptr].back()) {
                
                if (target >= matrix[check_ptr].front()) {
                    top_ptr = check_ptr;
                    bottom_ptr = check_ptr;
                }
                else {
                    bottom_ptr = check_ptr - 1;
                }
            }
            else if (target > matrix[check_ptr].back()) {
                top_ptr = check_ptr + 1;
            }
            else {
                return true;
            }
        }

        // find target row, the bottom_ptr must == top_ptr
        // normal binary search
        int left_ptr = 0;
        int right_ptr = matrix[top_ptr].size() - 1;

        while (left_ptr <= right_ptr) {
            int mid_ptr = left_ptr + (right_ptr - left_ptr) / 2;

            if (target < matrix[top_ptr][mid_ptr]) {
                right_ptr = mid_ptr - 1;
            }
            else if (target > matrix[top_ptr][mid_ptr]) {
                left_ptr = mid_ptr + 1;
            }
            else {
                return true;
            }
        }

        return false;
    }
};
