class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // 概念上應該就是先複製 nums1 -> 然後用 k,i,j 去把所有東西按部就班的放進 nums1 就好了
        vector<int> temporary_nums1(m, 0);
        for (int i=0; i < m; i++) temporary_nums1[i] = nums1[i];
        // 要學一下有效 create vector + 從 vector copy-based initialize 的方法

        int i=0;
        int j=0;
        int k=0;

        while (i+j<m+n) {
            if (i >= m) {
                nums1[k] = nums2[j];
                j++;
                k++;
            }
            else if (j >= n) {
                nums1[k] = temporary_nums1[i];
                i++;
                k++;
            }
            else if (temporary_nums1[i] <= nums2[j]) {
                nums1[k] = temporary_nums1[i];
                i++;
                k++;
            }
            else {
                nums1[k] = nums2[j];
                j++;
                k++;
            }
        }

        // 因為是 non-decreasing, 所以等於說是 increasing, 小的要先放
        // 我這樣的演算法是 stable, 因為我用 <= 所以當 nums1 跟 nums2 有相同的東西的時候總是優先放nums1的
        // auxiliary space complexity 是 O(N) 因為我多 create 一個大小為 m 的 array，且 worst case m 就是 N
        // time complexity 的話是 O(m + N) 所以是 O(N)
    }
};