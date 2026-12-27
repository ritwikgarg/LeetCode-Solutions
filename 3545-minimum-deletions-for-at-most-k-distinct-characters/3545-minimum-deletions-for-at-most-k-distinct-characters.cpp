class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        unordered_map<char, int> freqMap;

        for (int i=0; i<n; i++) {
            freqMap[s[i]]++;
        }

        if (freqMap.size() <= k) return 0;

        vector<int> freqs;
        for (auto& [ch, count]: freqMap) {
            freqs.push_back(count);
        }

        sort(freqs.begin(), freqs.end());

        int d = freqMap.size() - k;
        int deletions = 0;
        int i=0;
        while (d != 0) {
            deletions += freqs[i++];
            d--;
        }

        return deletions;
    }
};