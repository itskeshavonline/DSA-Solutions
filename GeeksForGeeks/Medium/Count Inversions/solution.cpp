class Solution {
public:
    int merge(vector<int>& arr, int st, int mid, int end) {
        // Count Inversions
        int count = 0;
        
        int j = mid + 1;
        for (int i = st; i <= mid; i++) {
            while (j <= end && arr[i] > arr[j]) {
                j++;
            }
            
            count += j - (mid + 1);
        }
        
        // Merge two sorted halves
        vector<int> temp;
        int i = st;
        j = mid + 1;
        while (i <= mid && j <= end) {
            if (arr[i] < arr[j]) {
                temp.push_back(arr[i]);
                i++;
            } 
            else {
                temp.push_back(arr[j]);
                j++;
            }
        }
        
        for (int k = i; k <= mid; k++) {
            temp.push_back(arr[k]);
        }
        
        for (int k = j; k <= end; k++) {
            temp.push_back(arr[k]);
        }
        
        i = 0;
        for (int k = st; k <= end; k++) {
            arr[k] = temp[i++];
        }
        
        return count;
    }
    
    int mergeSort(vector<int>& arr, int st, int end) {
        if (st >= end)
            return 0;
        
        int mid = st + (end - st) / 2;
        
        int count = 0;
        count += mergeSort(arr, st, mid);
        count += mergeSort(arr, mid+1, end);
        count += merge(arr, st, mid, end);
        
        return count;
    }
    
    int inversionCount(vector<int> &arr) {
        return mergeSort(arr, 0, arr.size()-1);
    }
};