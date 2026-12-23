class Solution {

    void merge(int low, int high, vector<int>& nums) {

        int n = high-low+1;
        int mid = low + (high-low)/2;
        int sz1 = mid-low+1, sz2 = high-(mid+1)+1;

        vector<int> arr1, arr2;
        for(int i=low;i<=high;i++) {
            if(arr1.size()==sz1) arr2.push_back(nums[i]);
            else arr1.push_back(nums[i]);
        }

        int idx = low;
        int idx1 = 0, idx2 = 0;
        while(idx1 < sz1 && idx2 < sz2) {
            if(arr1[idx1] <= arr2[idx2]) {
                nums[idx++] = arr1[idx1++];
            }
            else {
                nums[idx++] = arr2[idx2++];
            }
        }

        while(idx1<sz1) {
            nums[idx++] = arr1[idx1++];
        }

        while(idx2<sz2) {
            nums[idx++] = arr2[idx2++];
        }

    }

    void sort(int low, int high, vector<int>& nums) {
        
        if(low>=high) return;
        int mid = low+(high-low)/2;
        sort(low, mid, nums);
        sort(mid+1, high, nums);
        merge(low, high, nums);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();

        sort(0, n-1, nums);
        return nums;
    }
};