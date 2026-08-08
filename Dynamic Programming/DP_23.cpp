// Unbounded Knapsack | 1-D Array Space Optimised Approach
#include <bits/stdc++.h>
using namespace std;
int f(int ind, int w, vector<int> &val, vector<int> &wt, vector<vector<int>> &dp)
{
    if (ind == 0)
    {
        return ((int)(w / wt[0])) * val[0];
    }
    if (dp[ind][w] != -1)
    {
        return dp[ind][w];
    }
    int not_take = 0 + f(ind - 1, w, val, wt, dp);
    int take = 0;
    if (wt[ind] <= w)
    {
        take = val[ind] + f(ind, w - wt[ind], val, wt, dp);
    }
    return dp[ind][w] = max(take, not_take);
}
int unboundedknapsack(int n, int w, vector<int> &val, vector<int> &wt)
{
    vector<vector<int>> dpt(n, vector<int>(w + 1, -1));

    return f(n - 1, w, val, wt, dpt);

    // tabulation
    vector<vector<int>> dp(n, vector<int>(w + 1, 0));
    for (int W = 0; W <= w; W++)
    {
        dp[0][W] = ((int)(W / wt[0])) * val[0];
    }
    for (int ind = 1; ind < n; ind++)
    {
        for (int W = 0; W <= w; W++)
        {
            int not_take = 0 + dp[ind - 1][W];
            int take = 0;
            if (wt[ind] <= W)
            {
                take = val[ind] + dp[ind][W - wt[ind]];
            }
            dp[ind][W] = max(take, not_take);
        }
    }
    return dp[n - 1][w];

    // space optimization
    vector<int> prev(w + 1, 0), cur(w + 1, 0);
    for (int W = 0; W <= w; W++)
    {
        prev[W] = ((int)(W / wt[0])) * val[0];
    }
    for (int ind = 1; ind < n; ind++)
    {
        for (int W = 0; W <= w; W++)
        {
            int not_take = 0 + prev[W];
            int take = 0;
            if (wt[ind] <= W)
            {
                take = val[ind] + cur[W - wt[ind]];
            }
            cur[W] = max(take, not_take);
        }
        prev = cur;
    }
    return prev[w];

    // even more optimization
    vector<int> prev(w + 1, 0);
    for (int W = 0; W <= w; W++)
    {
        prev[W] = ((int)(W / wt[0])) * val[0];
    }
    for (int ind = 1; ind < n; ind++)
    {
        for (int W = 0; W <= w; W++)
        {
            int not_take = 0 + prev[W];
            int take = 0;
            if (wt[ind] <= W)
            {
                take = val[ind] + prev[W - wt[ind]];
            }
            prev[W] = max(take, not_take);
        }
    }
    return prev[w];
}