class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // 概念上就是從後面開始排避免蓋掉 nums1 正確的值
        // 然後可以在 j 空的時候直接停掉
        int k=m+n-1;
        int i=m-1;
        int j=n-1;

        while (k>=0) {
            if (j < 0) {
                break;
            }
            else if (i < 0) {
                nums1[k] = nums2[j];
                k--;
                j--;
            }
            else if (nums1[i] >= nums2[j]) {
                nums1[k] = nums1[i];
                k--;
                i--;
            }
            else {
                nums1[k] = nums2[j];
                k--;
                j--;
            }
        }
    }
};