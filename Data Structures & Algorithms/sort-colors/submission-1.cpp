class Solution {
public:
    void sortColors(vector<int>& nums) {
        int array_length = nums.size();


        int i=0;
        int j=0;

        // 目標是找出最新的非 0
        for (int number: nums) {
            if (number != 0) {
                break;    
            }
            i++;
        }
        j = i+1;    // 從 i 的下一個開始掃 0
        while (j<array_length) {
            if (nums[j] == 0) {
                swap(nums[i], nums[j]);
                i++;
            }
            j++;
        }
        
        while (i<array_length) {
            if (nums[i] != 1) {
                break;    
            }
            i++;
        }

        j = i+1;
        while (j<array_length) {
            if (nums[j] == 1) {
                swap(nums[i], nums[j]);
                i++;
            }
            j++;
        }
    }
};