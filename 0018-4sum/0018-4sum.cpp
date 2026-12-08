class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        set<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for (int i=0; i<n; i++) {
            for (int j=i+1; j<n; j++) {
                int k = j+1;
                int l = n-1;
                while (k<l && k<n) {
                    long long sum = ((long long)nums[i] + nums[j] + nums[k] + nums[l]);
                    if (sum < target) {
                        k++;
                    }
                    else if (sum > target) {
                        l--;
                    }
                    else {
                        ans.insert({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                    }
                }
            }
        }
        return vector<vector<int>>(ans.begin(), ans.end());
    }
};