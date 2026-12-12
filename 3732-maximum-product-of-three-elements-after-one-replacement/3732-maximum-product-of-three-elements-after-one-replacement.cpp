class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        int n = nums.size();

        int largest = INT_MIN;
        int secondLargest = INT_MIN;

        int smallest = INT_MAX;
        int secondSmallest = INT_MAX;

        for (int i=0; i<n; i++) {
            if (nums[i] >= largest) {
                secondLargest = largest;
                largest = nums[i];
            } else if (nums[i] < largest && nums[i] > secondLargest) {
                secondLargest = nums[i];
            }

            if (nums[i] <= smallest) {
                secondSmallest = smallest;
                smallest = nums[i];
            } else if (nums[i] > smallest && nums[i] < secondSmallest) {
                secondSmallest = nums[i];
            }
        }

        long long largestPairProduct = (long long)largest * secondLargest;
        long long smallestPairProduct = (long long)smallest * secondSmallest;
        long long extremesProduct = (long long)smallest * largest;

        int lo = -100000;
        int hi = 100000;

        long long ans = max({extremesProduct * hi, extremesProduct * lo,
                     largestPairProduct * hi, largestPairProduct * lo,
                     smallestPairProduct * hi, smallestPairProduct * lo});

        return ans;
    }
};