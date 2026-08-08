// Minimum path sum in grid
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    int func(vector<vector<int>> &grid, int i, int j, vector<vector<int>> &dp)
    {
        if (i == 0 && j == 0)
        {
            return grid[i][j];
        }
        if (i < 0 || j < 0)
        {
            return 1e9;
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }
        int up = grid[i][j] + func(grid, i - 1, j, dp);
        int left = grid[i][j] + func(grid, i, j - 1, dp);
        return dp[i][j] = min(up, left);
    }

public:
    int minPathSum(vector<vector<int>> &grid)
    {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        return func(grid, n - 1, m - 1, dp);
        // tabulation
        vector<vector<int>> dpt(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (i == 0 && j == 0)
                {
                    dpt[i][j] = grid[i][j];
                }
                else
                {
                    int up = grid[i][j];
                    if (i > 0)
                        up += dpt[i - 1][j];
                    else
                        up += 1e9;
                    int left = grid[i][j];
                    if (j > 0)
                        left += dpt[i][j - 1];
                    else
                        left += 1e9;
                    dpt[i][j] = min(up, left);
                }
            }
        }
        return dpt[n - 1][m - 1];
        // space optimization for tabulation
        vector<int> prev(m, 0);
        for (int i = 0; i < n; i++)
        {
            vector<int> curr(m, 0);
            for (int j = 0; j < m; j++)
            {
                if (i == 0 && j == 0)
                {
                    curr[j] = grid[i][j];
                }
                else
                {
                    int up = grid[i][j];
                    if (i > 0)
                        up += prev[j];
                    else
                        up += 1e9;
                    int left = grid[i][j];
                    if (j > 0)
                        left += curr[j - 1];
                    else
                        left += 1e9;
                    curr[j] = min(up, left);
                }
            }
            prev = curr;
        }
        return prev[m - 1];
    }
};