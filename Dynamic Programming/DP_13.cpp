// Cherry pickup 2
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int cherry(int i, int j1, int j2, vector<vector<int>> &grid, int n, int m, vector<vector<vector<int>>> &dp)
    {
        if (j1 < 0 || j1 >= m || j2 < 0 || j2 >= m)
        {
            return -1e8;
        }
        if (i == n - 1)
        {
            if (j1 == j2)
            {
                return grid[i][j1];
            }
            else
            {
                return grid[i][j1] + grid[i][j2];
            }
        }
        if (dp[i][j1][j2] != -1)
        {
            return dp[i][j1][j2];
        }
        int maxi = 0;
        int dj[] = {-1, 0, 1};
        for (auto dj1 : dj)
        {
            for (auto dj2 : dj)
            {
                if (j1 == j2)
                {
                    maxi = max(maxi, grid[i][j1] + cherry(i + 1, j1 + dj1, j2 + dj2, grid, n, m, dp));
                }
                else
                {
                    maxi = max(maxi, grid[i][j1] + grid[i][j2] + cherry(i + 1, j1 + dj1, j2 + dj2, grid, n, m, dp));
                }
            }
        }
        return dp[i][j1][j2] = maxi;
    }
    int cherryPickup(vector<vector<int>> &grid)
    {
        int NEG_INF = -100000000;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> dpt(n, vector<vector<int>>(m, vector<int>(m, -1)));
        return cherry(0, 0, m - 1, grid, n, m, dpt);
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, 0)));
        for (int j1 = 0; j1 < m; j1++)
        {
            for (int j2 = 0; j2 < m; j2++)
            {
                if (j1 == j2)
                {
                    dp[n - 1][j1][j2] = grid[n - 1][j1];
                }
                else
                {
                    dp[n - 1][j1][j2] = grid[n - 1][j1] + grid[n - 1][j2];
                }
            }
        }
        for (int i = n - 2; i >= 0; i--)
        {
            for (int j1 = 0; j1 < m; j1++)
            {
                for (int j2 = 0; j2 < m; j2++)
                {
                    int maxi = -1e8;
                    int dj[] = {-1, 0, 1};
                    for (auto dj1 : dj)
                    {
                        for (auto dj2 : dj)
                        {
                            if (j1 + dj1 >= 0 && j1 + dj1 < m && j2 + dj2 >= 0 && j2 + dj2 < m)
                            {
                                if (j1 == j2)
                                {
                                    maxi = max(maxi, grid[i][j1] + dp[i + 1][j1 + dj1][j2 + dj2]);
                                }
                                else
                                {
                                    maxi = max(maxi, grid[i][j1] + grid[i][j2] + dp[i + 1][j1 + dj1][j2 + dj2]);
                                }
                            }
                            else
                            {

                                if (j1 == j2)
                                {
                                    maxi = max(maxi, grid[i][j1] + NEG_INF);
                                }
                                else
                                {
                                    maxi = max(maxi, grid[i][j1] + grid[i][j2] + NEG_INF);
                                }
                            }
                        }
                    }
                    dp[i][j1][j2] = maxi;
                }
            }
        }
        return dp[0][0][m - 1];
        // space opitmization
        // 1d -> two variables
        // 2d -> 1d dp
        // 3d -> 2d
        vector<vector<int>> front(m, vector<int>(m, 0));
        vector<vector<int>> curr(m, vector<int>(m, 0));
        for (int j1 = 0; j1 < m; j1++)
        {
            for (int j2 = 0; j2 < m; j2++)
            {
                if (j1 == j2)
                {
                    front[j1][j2] = grid[n - 1][j1];
                }
                else
                {
                    front[j1][j2] = grid[n - 1][j1] + grid[n - 1][j2];
                }
            }
        }
        for (int i = n - 2; i >= 0; i--)
        {
            for (int j1 = 0; j1 < m; j1++)
            {
                for (int j2 = 0; j2 < m; j2++)
                {
                    int maxi = -1e8;
                    int dj[] = {-1, 0, 1};
                    for (auto dj1 : dj)
                    {
                        for (auto dj2 : dj)
                        {
                            if (j1 + dj1 >= 0 && j1 + dj1 < m && j2 + dj2 >= 0 && j2 + dj2 < m)
                            {
                                if (j1 == j2)
                                {
                                    maxi = max(maxi, grid[i][j1] + front[j1 + dj1][j2 + dj2]);
                                }
                                else
                                {
                                    maxi = max(maxi, grid[i][j1] + grid[i][j2] + front[j1 + dj1][j2 + dj2]);
                                }
                            }
                            else
                            {

                                if (j1 == j2)
                                {
                                    maxi = max(maxi, grid[i][j1] + NEG_INF);
                                }
                                else
                                {
                                    maxi = max(maxi, grid[i][j1] + grid[i][j2] + NEG_INF);
                                }
                            }
                        }
                    }
                    curr[j1][j2] = maxi;
                }
            }
            front = curr;
        }
        return front[0][m - 1];
    }
};