class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        if (n==0 || n==1) return 1;

        vector<int> sequenceStarting (n, 1);
        vector<int> sequenceEnding (n, 1);

        for (int i=1; i<n; i++) {
            if (nums[i] >= nums[i-1]) {
                sequenceEnding[i] = sequenceEnding[i-1] + 1;
            }
        }

        for (int i=n-1; i>0; i--) {
            if (nums[i] >= nums[i-1]) {
                sequenceStarting[i-1] = sequenceStarting[i] + 1; 
            }
        }

        // [1, 5, -10, 5]
        // [2, 1, 2, 1] -> starting at i
        // [1, 2, 1, 2] -> ending at i
        
        int maxLen = 1;
        for (int i=0; i<n; i++) {
            if (i==0) {
                maxLen = max(maxLen, sequenceStarting[i+1] + 1);
            }
            else if (i==n-1) {
                maxLen = max(maxLen, sequenceEnding[i-1] + 1);
            }
            else {
                maxLen = max({maxLen, sequenceEnding[i-1] + 1, sequenceStarting[i+1] + 1});
            }

            if (i+1 < n && i-1 >=0 && nums[i+1] >= nums[i-1]) {
                maxLen = max(maxLen, sequenceEnding[i-1] + sequenceStarting[i+1] + 1);
            }

        }

        return maxLen;
    }
};


