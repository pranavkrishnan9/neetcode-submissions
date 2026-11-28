class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //inputs = unsorted array vector<int>& nums, int k
        //output = the kth largest element in the array
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (int i = 0; i < nums.size(); i++) {
            minHeap.push(nums[i]);
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }
        //returns the kth largest element (should be smallest element in minHeap)
        return minHeap.top();
    }
};
