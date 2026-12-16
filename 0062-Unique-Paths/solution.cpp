class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> grid(m, vector<int>(n));

        // Iterate over the grid
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // If we are at the first row or first column,
                // there is only one way to reach that cell.
                if (i == 0 || j == 0)
                    grid[i][j] = 1;
                else
                    // Store the number of ways to reach the current cell.
                    grid[i][j] = grid[i][j - 1] + grid[i - 1][j];
            }
        }

        // Return the number of ways to reach the bottom-right cell.
        return grid[m - 1][n - 1];
    }
};