class NumArray {

    vector<int> nums;
    vector<int> segmentTree;
    

public:
    NumArray(vector<int>& nums) {
        this->nums = nums;
        int n = nums.size();
        segmentTree.resize(4 * n, 0);
        buildTree(0,0,n-1,nums,segmentTree);
    }

    void buildTree(int i, int l, int r, vector<int>& nums,
                   vector<int>& segmentTree) {

        if (l == r) {
            segmentTree[i] = nums[r];
            return;
        }

        int mid = l + (r - l) / 2;
        buildTree(2 * i + 1, l, mid, nums, segmentTree);
        buildTree(2 * i + 2, mid + 1, r, nums, segmentTree);

        segmentTree[i] = segmentTree[2 * i + 1] + segmentTree[2 * i + 2];
    }
    void updateTree(int index, int val, int i, int l, int r,
                    vector<int>& segmentTree) {

        if (l == r) {
            segmentTree[i] = val;
            return;
        }

        int mid = l + (r - l) / 2;

        if (index <= mid) {
            updateTree(index, val, 2 * i + 1, l, mid, segmentTree);
        } else {
            updateTree(index, val, 2 * i + 2, mid + 1, r, segmentTree);
        }
        segmentTree[i] = segmentTree[2 * i + 1] + segmentTree[2 * i + 2];
    }

    int rangeSum(int start, int end, int i, int l, int r,
                 vector<int>& segmentTree) {

        if (l > end || r < start)
            return 0;
        else if (l >= start && r <= end)
            return segmentTree[i];
        else {
            int mid = l + (r - l) / 2;
            return rangeSum(start, end, 2 * i + 1, l, mid, segmentTree) +
                   rangeSum(start, end, 2 * i + 2, mid + 1, r, segmentTree);
        }
    }

    void update(int index, int val) {
        nums[index] = val;
        updateTree(index, val, 0, 0, nums.size() - 1, segmentTree);
    }

    int sumRange(int left, int right) {
        return rangeSum(left, right, 0, 0, nums.size() - 1, segmentTree);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */