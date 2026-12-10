class Solution {
public:
    int reverse(int x) {
        
        int n = x;

        int rev = 0;

        int maxBy10 = INT_MAX/10;
        int minBy10 = INT_MIN/10;
        while (n != 0) {
            int digit = n%10;
            
            if ((x > 0 && rev > maxBy10) || (x < 0 && rev < minBy10)) {
                return 0;
            }

            rev = rev*10 + digit;
            n = n/10;
        }
        return rev;
    }
};