
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Check top-left corner
                if(land[i][j] == 1 &&
                   (i == 0 || land[i-1][j] == 0) &&
                   (j == 0 || land[i][j-1] == 0)) {

                    int col = j;

                    // Find right boundary
                    while(col < n && land[i][col] == 1) {
                        col++;
                    }

                    int row = i;

                    // Find bottom boundary
                    while(row < m && land[row][col-1] == 1) {
                        row++;
                    }

                    ans.push_back({
                        i, j, row-1, col-1
                    });
                }
            }
        }

        return ans;
    }
};
