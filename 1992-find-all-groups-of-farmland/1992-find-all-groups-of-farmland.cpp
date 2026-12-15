class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(); //rows
        int n = land[0].size(); //cols

        vector<vector<int>> group;

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {

                if (land[i][j] == 1) {
                    findGroupSize(land, i, j, m, n, group);
                }
            }
        }

        return group;
    }

    void findGroupSize(vector<vector<int>>& land, int row, int col, int m, int n, vector<vector<int>>& group) {
        int startRow = row;
        int startCol = col;

        int endRow = row;
        int endCol = col;
        for (int i=row; i<m; i++) {
            if (land[i][col] == 1) {
                endRow = i;
            } else {
                break;
            }
        }

        for (int j=col; j<n; j++) {
            if (land[row][j] == 1) {
                endCol = j;
            } else {
                break;
            }
        }

        group.push_back({startRow, startCol, endRow, endCol});

        for (int i=startRow; i<=endRow; i++) {
            for (int j=startCol; j<=endCol; j++) {
                land[i][j] = -1;
            }
        }
    }
};