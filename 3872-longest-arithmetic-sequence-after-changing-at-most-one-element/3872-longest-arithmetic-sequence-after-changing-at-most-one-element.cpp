class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<pair<int,int>> starts (n, {1, 0}); // stores [ap length, diff]
        vector<pair<int,int>> ends (n, {1, 0}); // stores [ap length, diff]

        if (n == 0 || n == 1) return n;

        // 1. Longest AP ending at index i
        int d = nums[1] - nums[0];
        ends[1] = {2, d};
        for (int i = 2; i < n; i++) {
            int newd = nums[i] - nums[i - 1];
            if (d == newd) {
                ends[i] = {ends[i - 1].first + 1, d};
            } else {
                ends[i] = {2, newd};
                d = newd;
            }
        }

        // 2. Longest AP starting at index i
        d = nums[n - 1] - nums[n - 2];
        starts[n - 2] = {2, d};
        for (int i = n - 3; i >= 0; i--) {
            int newd = nums[i + 1] - nums[i]; // Compare i with i+1
            if (d == newd) {
                starts[i] = {starts[i + 1].first + 1, d};
            } else {
                starts[i] = {2, newd};
                d = newd;
            }
        }

        int maxLen = 2;

        for (int i=0; i<n; i++) {
            maxLen = max(maxLen, ends[i].first);
        }

        if (maxLen == n) return maxLen;

        int ans = maxLen + 1;

        for (int i = 1; i < n - 1; i++) {
            long long gap = (long long)nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) continue; // Cannot place an integer halfway between them
            long long d = gap / 2;

            // Left AP length using difference d (at least 1 for nums[i-1] itself)
            int leftLen = (i - 1 > 0 && ends[i - 1].second == d) ? ends[i - 1].first : 1;

            // Right AP length using difference d (at least 1 for nums[i+1] itself)
            int rightLen = (i + 1 < n - 1 && starts[i + 1].second == d) ? starts[i + 1].first : 1;

            ans = max(ans, leftLen + 1 + rightLen);
        }

        return ans;
    }
};