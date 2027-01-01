bool compare_points_helper(const vector<int>& a, const vector<int>& b) {
    return (pow(a[0], 2) + pow(a[1], 2)) < (pow(b[0], 2) + pow(b[1], 2));
}

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // Time Complexity
        //  Best case: O(n) -> n
        //  Avg case: O(n) -> n + n/2 + n/4 + ... + 1
        //  Worst case: O(n^2) -> n + n-1 + n-2 -> n(n+1)/2
        // Auxiliary Space Complexity
        // O(1) because no recursive call stack, and swap everything in-place
        int start = 0;
        int end = points.size()-1;

        while(true) {
            int left = start;
            for (int i=start; i<end; i++) {
                if (compare_points_helper(points[i], points[end])) {
                    swap(points[left], points[i]);
                    left++;
                }
            }
            swap(points[left], points[end]);

            if (left==k-1) break;
            else if (left < k-1) start = left + 1;
            else end = left-1;
        }

        vector<vector<int>> answer(points.begin(), points.begin()+k);
        return answer;
    }
};
