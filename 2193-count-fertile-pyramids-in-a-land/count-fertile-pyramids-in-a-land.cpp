class Solution {
public:
    int findinvp(vector<vector<int>> grid) {
        int result = 0;
        int n = grid.size();
        int m = grid[0].size() - 1;
        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (grid[i][j] && grid[i - 1][j]) {
                    grid[i][j] =
                        1 + min(grid[i - 1][j - 1], grid[i - 1][j + 1]);
                    result += grid[i][j] - 1;
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result = 0;
        result += findinvp(grid);
        reverse(grid.begin(), grid.end());
        result += findinvp(grid);
        return result;
    }
};