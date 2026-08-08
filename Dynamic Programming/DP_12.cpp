// Minimum Falling Path sum
#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    int fallpath(vector<vector<int>> &matrix, int n, int i, int j, vector<vector<int>> &dp)
    {
        if (i == 0)
        {
            return matrix[i][j];
        }
        if (j < 0 || j > n - 1)
        {
            return 1e9;
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }
        int up = matrix[i][j] + fallpath(matrix, n, i - 1, j, dp);
        int ld = matrix[i][j] + fallpath(matrix, n, i - 1, j - 1, dp);
        int rd = matrix[i][j] + fallpath(matrix, n, i - 1, j + 1, dp);
        return dp[i][j] = min(up, min(ld, rd));
    }

public:
    int minFallingPathSum(vector<vector<int>> &matrix)
    {
        int n = matrix.size();
        int x = 1e9;
        vector<vector<int>> dpt(n, vector<int>(n, -1));
        for(int j = n - 1; j >= 0; j ++){
            x = min(x, fallpath(matrix, n, n - 1, j, dpt));

        }
        return x;
        // tabulation
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int j = 0; j < n; j++)
        {
            dp[0][j] = matrix[0][j];
        }
        for (int i = 1; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int up = matrix[i][j] + dp[i - 1][j];
                int ld = matrix[i][j];
                if (j - 1 >= 0)
                {
                    ld += dp[i - 1][j - 1];
                }
                else
                    ld += 1e9;
                int rd = matrix[i][j];
                if (j + 1 < n)
                {
                    rd += dp[i - 1][j + 1];
                }
                else
                    rd += 1e9;
                dp[i][j] = min(up, min(ld, rd));
            }
        }
        int mini = 1e9;
        for (int j = 0; j < n; j++)
        {
            mini = min(mini, dp[n - 1][j]);
        }
        return mini;
    }
};