class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map <string, int> freqMap;
        int n = arr.size();

        for (int i=0; i<n; i++) {
            freqMap[arr[i]]++;
        }

        for (int i=0; i<n; i++) {
            if (freqMap[arr[i]] == 1) {
                k--;
                if (k==0) return arr[i];
            }
        }

        return "";
    }
};