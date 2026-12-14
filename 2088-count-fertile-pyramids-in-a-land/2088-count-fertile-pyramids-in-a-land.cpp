class Solution {
public:
    // Counts pyramids with apex on top, widening downward.
    int count(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) continue;               // dp stays 0

                if (i == m - 1 || j == 0 || j == n - 1) {
                    dp[i][j] = 1;                            // can't grow any taller
                } else {
                    dp[i][j] = 1 + min({dp[i+1][j-1], dp[i+1][j], dp[i+1][j+1]});
                }
                total += dp[i][j] - 1;                       // heights 2..dp[i][j]
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int pyramids = count(grid);
        reverse(grid.begin(), grid.end());                   // flip rows: inverted becomes normal
        int inverted = count(grid);
        return pyramids + inverted;
    }
};
