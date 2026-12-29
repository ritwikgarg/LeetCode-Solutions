class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;

        for (int l=0; l<n; l++) {
            int mx = nums[l];
            int mn = nums[l];

            for (int r = l; r<n; r++) {
                mx = max(mx, nums[r]);
                mn = min(mn, nums[r]);

                total += mx-mn;
            }
        }

        return total;
    }
};