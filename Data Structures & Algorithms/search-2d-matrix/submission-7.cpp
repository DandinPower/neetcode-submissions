class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // first impression idea, first use O(logm) time to find which row is the target might located by using the binary search algorithm on last column.
        // after confirm which row, start use another O(logn) time,
        int top_ptr = 0;
        int bottom_ptr = matrix.size() - 1;

        // 把問題定義成 "找到第一個 last element >= target 的 row"
        while (top_ptr < bottom_ptr) {
            int check_ptr = top_ptr + (bottom_ptr - top_ptr) / 2;
            
            if (target > matrix[check_ptr].back()) {
                top_ptr = check_ptr + 1;
            }
            else {
                bottom_ptr = check_ptr;
            }
        }

        // normal binary search -> O(logn)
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
        // overall timecomplexity = O(logm + logn) = O(logmn)
        // auxiliary complexity = O(1)
    }
};
