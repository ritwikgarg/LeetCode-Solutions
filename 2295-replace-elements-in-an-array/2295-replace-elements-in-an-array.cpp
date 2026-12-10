class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mappings;   // old -> final value

        for (int i = operations.size()-1; i >= 0; i--) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            mappings[oldVal] = mappings.count(newVal) ? mappings[newVal] : newVal;
        }

        for (int& x : nums) {
            if (mappings.count(x)) x = mappings[x];
        }
        return nums;

    }
};