class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mappings;
        unordered_map<int, int> revMap;

        int n = nums.size();
        int m = operations.size();

        for (int i=0; i<m; i++) {
            int key = operations[i][0];
            int value = operations[i][1];

            if (revMap.find(key) != revMap.end()) {
                mappings[revMap[key]] = value;
                revMap[value] = revMap[key];
            } else {
                mappings[key] = value;
                revMap[value] = key;
            }
        }

        for (int i=0; i<n; i++) {
            if (mappings.find(nums[i]) != mappings.end()) {
                nums[i] = mappings[nums[i]];
            }
        }

        return nums;
    }
};