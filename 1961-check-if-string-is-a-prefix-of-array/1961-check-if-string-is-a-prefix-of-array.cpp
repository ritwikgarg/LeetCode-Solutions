class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int len = s.length();

        if (n == 0 || len == 0) return false;

        int wordIdx = 0;
        int j = 0;
        for (int i=0; i<len; i++) {

            if (j == words[wordIdx].length()) {
                wordIdx++;
                j = 0;
            }

            if (wordIdx >= n) {
                return false;
            }

            if (s[i] == words[wordIdx][j]) {
                j++;
                continue;
            } else {
                return false;
            }
        }

        if (j != words[wordIdx].length()) return false;
        return true;
    }
};