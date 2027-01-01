class Solution {
public:
    void sortColors(vector<int>& nums) {
        int array_length = nums.size();

        int i=0;
        int j=0;
        int k=0;

        // 目標是找出最新的非 0
        for (int number: nums) {
            if (number != 0) {
                break;    
            }
            i++;
        }
        j = i;
        k = i+1;

        while (k<array_length) {
            if (nums[k] == 0) {
                swap(nums[i], nums[k]);
                i++;
                if (j < i) j = i;
            }
            if (nums[k] == 1) {
                swap(nums[j], nums[k]);
                j++;
            }
            if (nums[k] == 0) {
                swap(nums[i], nums[k]);
                i++;
                if (j < i) j = i;
            }
            k++;
        }
    }
};