class NumArray {
private:
    int n;
    vector<int> tree;

    void build(const vector<int>& nums, int nodeIdx, int start, int end) {
        if (start == end) {
            tree[nodeIdx] = nums[start];
            return;
        }
        int mid = start + (end - start) / 2;
        build(nums, 2 * nodeIdx + 1, start, mid);
        build(nums, 2 * nodeIdx + 2, mid + 1, end);
        tree[nodeIdx] = tree[2 * nodeIdx + 1] + tree[2 * nodeIdx + 2];
    }

    void updateTree(int nodeIdx, int start, int end, int idx, int val) {
        if (start == end) {
            tree[nodeIdx] = val;
            return;
        }
        int mid = start + (end - start) / 2;
        if (idx <= mid) {
            updateTree(2 * nodeIdx + 1, start, mid, idx, val);
        } else {
            updateTree(2 * nodeIdx + 2, mid + 1, end, idx, val);
        }
        tree[nodeIdx] = tree[2 * nodeIdx + 1] + tree[2 * nodeIdx + 2];
    }

    int queryTree(int nodeIdx, int start, int end, int l, int r) {
        if (r < start || end < l) return 0; // No Overlap
        if (start >= l && end <= r) return tree[nodeIdx]; // Complete Overlap
        // Partial Overlap
        int mid = start + (end - start) / 2; 
        return queryTree(2 * nodeIdx + 1, start, mid, l, r) +
               queryTree(2 * nodeIdx + 2, mid + 1, end, l, r);
    }

public:
    NumArray(vector<int>& nums) {
        n = nums.size();
        tree.resize(4 * n);
        build(nums, 0, 0, n - 1);
    }

    void update(int index, int val) {
        updateTree(0, 0, n - 1, index, val);
    }

    int sumRange(int left, int right) {
        return queryTree(0, 0, n - 1, left, right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */