class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        int pivotIdx = -1;
        for (int i=n-2; i>=0; i--) {
            if (nums[i] < nums[i+1]) {
                pivotIdx = i; 
                break;
            }
        }

        if (pivotIdx == -1) {
            sort(nums.begin(), nums.end());  
            return;
        }

        int idxOfFirstElemGtThanPivot = binarySearch(nums, pivotIdx+1, n-1, nums[pivotIdx]);

        swap(nums[pivotIdx], nums[idxOfFirstElemGtThanPivot]);

        reverse(nums.begin()+pivotIdx+1, nums.end());

    }

    int binarySearch(vector<int>& nums, int low, int high, int target) {

        int ans = low;
        while (low <= high) {
            int mid = low + (high-low)/2;
            if (nums[mid] > target) {
                ans = mid;
                low = mid+1;
            }
            else {
                high = mid-1;
            }
        }

        return ans;
    }


};