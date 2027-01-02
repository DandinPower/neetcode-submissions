class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // first impression idea, first use O(logm) time to find which row is the target might located by using the binary search algorithm on last column.
        // after confirm which row, start use another O(logn) time,
        // so we should be able to finish in O(logm + logn) ?
        int top_ptr = 0;
        int bottom_ptr = matrix.size() - 1;

        while (bottom_ptr - top_ptr >= 1) {
            int check_ptr = top_ptr + (bottom_ptr - top_ptr) / 2;

            if (target < matrix[check_ptr].back()) {
                bottom_ptr = check_ptr - 1;
            }
            else if (target > matrix[check_ptr].back()) {
                top_ptr = check_ptr + 1;
            }
            else {
                return true;
            }
        }

        // find target row, the bottom_ptr should == top_ptr
        // and the answer might be in find row or next row
        int target_row_ptr = (target > matrix[top_ptr].back() && ((matrix.size()-1) != top_ptr)) ? top_ptr + 1 : top_ptr;

        // normal binary search
        int left_ptr = 0;
        int right_ptr = matrix[target_row_ptr].size() - 1;

        while (left_ptr <= right_ptr) {
            int mid_ptr = left_ptr + (right_ptr - left_ptr) / 2;

            if (target < matrix[target_row_ptr][mid_ptr]) {
                right_ptr = mid_ptr - 1;
            }
            else if (target > matrix[target_row_ptr][mid_ptr]) {
                left_ptr = mid_ptr + 1;
            }
            else {
                return true;
            }
        }

        return false;
    }
};
