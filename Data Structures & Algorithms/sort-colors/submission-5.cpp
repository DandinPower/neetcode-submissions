class Solution {
public:
    void sortColors(vector<int>& nums) {
        int array_length = nums.size();

        // partition, left bucket is 0 and right bucket is 2
        int zero_ptr=0;
        int two_ptr=array_length-1;
        int scan_ptr=0;

        while (scan_ptr<=two_ptr) {
            if (nums[scan_ptr] == 2) {
                swap(nums[two_ptr], nums[scan_ptr]);
                two_ptr--;
            }
            else if (nums[scan_ptr] == 0) {
                swap(nums[zero_ptr], nums[scan_ptr]);
                zero_ptr++;
                scan_ptr++;
            }
            else {
                scan_ptr++;
            }
        }
    }
};