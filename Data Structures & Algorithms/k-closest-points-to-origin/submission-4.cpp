bool compare_points_helper(const vector<int>& a, const vector<int>& b) {
    return (pow(a[0], 2) + pow(a[1], 2)) < (pow(b[0], 2) + pow(b[1], 2));
}

void quick_select(vector<vector<int>>& points, int k, int start, int end) {
    int left = start;
    for (int i=start; i<end; i++) {
        if (compare_points_helper(points[i], points[end])) {
            swap(points[left], points[i]);
            left++;
        }
    }
    swap(points[left], points[end]);

    if (left==k-1) {
        return;
    }
    else if (left < k-1) {
        quick_select(points, k, left+1, end);
    }
    else {
        quick_select(points, k, start, left-1);
    }
}

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // sort the points and slice first k item ?
        // but the order is not matter, so the most efficient way should not sort at first
        // based on the quick sort pivot idea, i think the idea is to use one pass to find the correct pivot first 
        // then doing another one pass to swap, in this way the time complexity is O(n) and without any auxiliary space 
        // because i can do anything in-place
        // no, this idea is completely wrong, because we can't find correct pivot in just one pass
        // i think there are two possible solution
        // first is maintain a k-item max-heap, this solution require addition O(k) space complexity
        // but can solve the problem in time complexity O(nlogk)?
        // second is to use the quick-sort like method, this solution can do everything in-place but need call stack as auxiliary space
        // but the time complexity should be really quick ? O(nlogn) ? i am not sure, i will first try to use max-heap based solution
        // I've just know that my second idea is called quickselect, let me try
        // Time Complexity
        //  Best case: O(n) -> n
        //  Avg case: O(n) -> n + 2/n + 4/n + ... + 1
        //  Worst case: O(n^2) -> n + n-1 + n-2 -> n(n+1)/2
        // Auxiliary Space Complexity
        //  Best case: O(1)
        //  Avg case: O(logn)
        //  Worst case: O(n)
        quick_select(points, k, 0, points.size()-1);
        vector<vector<int>> answer(points.begin(), points.begin()+k);
        return answer;
    }
};
