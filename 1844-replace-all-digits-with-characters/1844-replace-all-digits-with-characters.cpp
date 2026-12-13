class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        if (n==0 || n==1) return s;

        for (int i=1; i<n; i+=2) {
            s[i] = shift(s[i-1], s[i] - '0');
        }

        return s;
    }

    char shift(char c, int x) {
        return (char)((int) c + x);
    }
};