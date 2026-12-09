class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> elemSet;
        if (n==0) {
            return 0;
        }

        for (int ele: nums) {
            elemSet.insert(ele);
        }

        int longest = 1;
        for (int element: elemSet) {

            if (elemSet.count(element-1) != 0) continue;

            int len = 0;
            for (int i=0; i<elemSet.size(); i++) {
                if (elemSet.count(element) == 1) {
                    len++;
                    element = element + 1;
                } else {
                    break;
                }
            }
            longest = max(longest, len);
        }

        return longest;
    }
};