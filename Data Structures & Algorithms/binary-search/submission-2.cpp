class Solution {
public:
    int search(vector<int>& nums, int target) {
        // Time complexity: because each while loop we discard half of possibility, the complexity is logn -> O(logn)
        // Auxiliary complexity: because we only need few pointers, the complexity is O(1)

        int left_boundary_ptr = 0;
        int right_boundary_ptr = nums.size() - 1;

        while (left_boundary_ptr <= right_boundary_ptr) {
            // int mid_scan_ptr = (left_boundary_ptr + right_boundary_ptr) / 2;
            // BTW, no need to worry about zero division because 1 <= nums.length <= 10000
            int mid_scan_ptr = left_boundary_ptr + (right_boundary_ptr - left_boundary_ptr) / 2;
            // avoid int overflow


            if (target > nums[mid_scan_ptr]) {
                left_boundary_ptr = mid_scan_ptr + 1;
            }
            else if (target < nums[mid_scan_ptr]) {
                right_boundary_ptr = mid_scan_ptr - 1;
            }
            else {
                return mid_scan_ptr;
            }
        }

        return -1;
    }
};
