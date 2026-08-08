// 0/1 Knapsack | Recursion to Single Array Space Optimised Approach | DP on Subsequences
#include <bits/stdc++.h>
using namespace std;
int f(int ind, int W, vector<int> &wt, vector<int> &val, vector<vector<int>> &dp)
{
    if (ind == 0)
    {
        if (wt[0] <= W)
        { 
            return val[0];
        }
        else
        {
            return 0;
        }
    }
    if (dp[ind][W] != -1)
    {
        return dp[ind][W];
    }
    int not_take = 0 + f(ind - 1, W, wt, val, dp);
    int take = -1e9;
    if (wt[ind] <= W)
    {
        take = val[ind] + f(ind - 1, W - wt[ind], wt, val, dp);
    }
    return dp[ind][W] = max(take, not_take);
}
int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight)
{
    vector<vector<int>> dpt(n, vector<int>(maxWeight + 1, -1));
    return f(n - 1, maxWeight, weight, value, dpt);

    // tabulation
    vector<vector<int>> dp(n, vector<int>(maxWeight + 1, 0));
    for (int W = weight[0]; W <= maxWeight; W++)
    {
        dp[0][W] = value[0];
    }
    for (int ind = 1; ind <= n - 1; ind++)
    {
        for (int W = 0; W <= maxWeight; W++)
        {
            int not_take = 0 + dp[ind - 1][W];
            int take = -1e9;
            if (weight[ind] <= W)
            {
                take = value[ind] + dp[ind - 1][W - weight[ind]];
            }
            dp[ind][W] = max(take, not_take);
        }
    }
    return dp[n - 1][maxWeight];

    // space optimization
    vector<int> prev(maxWeight + 1, 0), cur(maxWeight + 1, 0);
    for (int W = weight[0]; W <= maxWeight; W++)
    {
        prev[W] = value[0];
    }
    for (int ind = 1; ind <= n - 1; ind++)
    {
        for (int W = 0; W <= maxWeight; W++)
        {
            int not_take = 0 + prev[W];
            int take = -1e9;
            if (weight[ind] <= W)
            {
                take = value[ind] + prev[W - weight[ind]];
            }
            cur[W] = max(take, not_take);
        }
        prev = cur;
    }
    return prev[maxWeight];

    // even more space optimization
    vector<int> prev(maxWeight + 1, 0);
    for (int W = weight[0]; W <= maxWeight; W++)
    {
        prev[W] = value[0];
    }
    for (int ind = 1; ind <= n - 1; ind++)
    {
        for (int W = maxWeight; W >= 0; W--)
        {
            int not_take = 0 + prev[W];
            int take = -1e9;
            if (weight[ind] <= W)
            {
                take = value[ind] + prev[W - weight[ind]];
            }
            prev[W] = max(take, not_take);
        }
        
    }
    return prev[maxWeight];
}