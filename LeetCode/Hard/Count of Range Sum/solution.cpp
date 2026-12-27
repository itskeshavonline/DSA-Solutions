class Solution {
public:
    long long mergeSort(vector<long long>& prefix, int left, int right, int lower, int upper) {
        if (left >= right)
            return 0;

        int mid = left + (right - left) / 2;
        long long count = 0;

        // Step 1: Count in left and right halves
        count += mergeSort(prefix, left, mid, lower, upper);
        count += mergeSort(prefix, mid + 1, right, lower, upper);

        // Step 2: Count valid cross pairs
        int low = left;
        int high = left;

        for (int j = mid + 1; j <= right; j++) {
            while (low <= mid &&
                   prefix[low] < prefix[j] - upper) {
                low++;
            }

            while (high <= mid &&
                   prefix[high] <= prefix[j] - lower) {
                high++;
            }
            count += high - low;
        }

        // Step 3: Merge both sorted halves
        vector<long long> temp;

        int i = left;
        int j = mid + 1;

        while (i <= mid && j <= right) {
            if (prefix[i] <= prefix[j]) {
                temp.push_back(prefix[i]);
                i++;
            }
            else {
                temp.push_back(prefix[j]);
                j++;
            }
        }

        while (i <= mid) {
            temp.push_back(prefix[i]);
            i++;
        }

        while (j <= right) {
            temp.push_back(prefix[j]);
            j++;
        }

        for (int k = 0; k < temp.size(); k++) {
            prefix[left + k] = temp[k];
        }
        return count;
    }
    
    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int n = nums.size();

        vector<long long> prefix(n + 1, 0);

        // Calculate prefix sum
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        return mergeSort(prefix, 0, n, lower, upper);
    }
};