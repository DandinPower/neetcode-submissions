bool compare_points_helper(const vector<int>& a, const vector<int>& b) {
    double distance_a = sqrt(pow(a[0], 2) + pow(a[1], 2));
    double distance_b = sqrt(pow(b[0], 2) + pow(b[1], 2));
    return distance_a < distance_b;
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
        
        vector<vector<int>> max_heap(points.begin(), points.begin()+k);
        make_heap(max_heap.begin(), max_heap.end(), compare_points_helper);

        for (int i=k; i<points.size(); i++) {
            if (compare_points_helper(points[i], max_heap.front())) {
                pop_heap(max_heap.begin(), max_heap.end(), compare_points_helper);
                max_heap.pop_back();

                max_heap.push_back(points[i]);
                push_heap(max_heap.begin(), max_heap.end(), compare_points_helper);
            }
        }

        return max_heap;
    }
};
