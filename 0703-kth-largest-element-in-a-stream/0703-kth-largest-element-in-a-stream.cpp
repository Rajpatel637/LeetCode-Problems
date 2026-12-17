class KthLargest {

    priority_queue<int, vector<int>, greater<int>> minHeap;
    int limit;

public:
    KthLargest(int k, vector<int>& nums) {
        int size = nums.size();
        int r = 0;
        this->limit = k;
        while (r < size) {

            if (minHeap.size() == k) {
                minHeap.push(nums[r]);
                minHeap.pop();
            } else
                minHeap.push(nums[r]);
            r++;
        }
    }

    int add(int val) {
        if (minHeap.size() >= limit) {
            minHeap.push(val);
            minHeap.pop();
        } else
            minHeap.push(val);

        return minHeap.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */