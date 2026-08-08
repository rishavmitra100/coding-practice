// Grid Unique path
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    int uPath(int i, int j, vector<vector<int>> &dp)
    {
        if (i == 0 && j == 0)
        {
            return 1;
        }
        if (i < 0 || j < 0)
        {
            return 0;
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }
        int up = uPath(i - 1, j, dp);
        int left = uPath(i, j - 1, dp);
        return dp[i][j] = up + left;
    }

public:
    int uniquePaths(int m, int n)
    {
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return uPath(m - 1, n - 1, dp);
        // tabulation
        int dpt[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i == 0 && j == 0)
                {
                    dpt[i][j] = 0;
                }
                else
                {
                    int up = 0;
                    int left = 0;
                    if (i > 0)
                        up = dpt[i - 1][j];
                    if (j > 0)
                        left = dpt[i][j - 1];
                    dpt[i][j] = up + left;
                }
            }
        }
        return dpt[m - 1][n - 1];
        // space optimization for tabulation
        vector<int> prev(n, 0);
        for (int i = 0; i < m; i++)
        {
            vector<int> temp(n, 0);
            for (int j = 0; j < n; j++)
            {
                if (i == 0 && j == 0)
                {
                    temp[j] = 1;
                }
                else
                {
                    int up = 0;
                    int left = 0;
                    if (i > 0)
                        up = prev[j];
                    if (j > 0)
                        left = temp[j - 1];
                    temp[j] = up + left;
                }
            }
            prev = temp;
        }
        return prev[n - 1];
    }
};