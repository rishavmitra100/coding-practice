// Minimum path sum in triangular grid
#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    int minitotal(vector<vector<int>> &triangle, int i, int j, int n, vector<vector<int>> &dp)
    {
        if (i == n - 1)
        {
            return triangle[i][j];
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }
        int down = triangle[i][j] + minitotal(triangle, i + 1, j, n, dp);
        int diagonal = triangle[i][j] + minitotal(triangle, i + 1, j + 1, n, dp);
        return dp[i][j] = min(down, diagonal);
    }

public:
    int minimumTotal(vector<vector<int>> &triangle)
    {
        int n = triangle.size();
        vector<vector<int>> dpt(n, vector<int>(n, -1));
        return(minitotal(triangle, 0, 0, n, dpt));
        // tabulation
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int j = 0; j < n; j++)
        {
            dp[n - 1][j] = triangle[n - 1][j];
        }
        for (int i = n - 2; i >= 0; i--)
        {
            for (int j = i; j >= 0; j--)
            {
                int down = triangle[i][j] + dp[i + 1][j];
                int diagonal = triangle[i][j] + dp[i + 1][j + 1];
                dp[i][j] = min(down, diagonal);
            }
        }
        return dp[0][0];
        // space optimization
        vector<int> front(n, 0), cur(n, 0);
        for (int j = 0; j < n; j++)
        {
            front[j] = triangle[n - 1][j];
        }
        for (int i = n - 2; i >= 0; i--)
        {
            for (int j = i; j >= 0; j--)
            {
                int down = triangle[i][j] + front[j];
                int diagonal = triangle[i][j] + front[j + 1];
                cur[j] = min(down, diagonal);
            }
            front = cur;
        }
        return front[0];
    }
};