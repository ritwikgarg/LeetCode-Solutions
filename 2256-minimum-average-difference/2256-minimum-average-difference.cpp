class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        if (n==1) {
            return 0;
        }
        vector<long long> prefixSum (n+1, 0);

        for (int i=0; i<n; i++) {
            prefixSum[i+1] = prefixSum[i] + nums[i];
        }

        long long totSum = prefixSum[n];
        long long minDiff = INT_MAX;
        int ans = n-1;
        for (int i=0; i<n; i++) {
            long long diff = INT_MAX;
            if (i==n-1) {
                diff = (prefixSum[i+1]/(i+1));
            } else {
                diff = abs((prefixSum[i+1]/(i+1)) - (totSum-prefixSum[i+1])/(n-i-1));
            }
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;

    }
};