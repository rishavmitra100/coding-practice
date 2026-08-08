// Count subsets with sum K
#include <bits/stdc++.h>
using namespace std;

int f(int ind, int sum, vector<int> &num, vector<vector<int>> &dp)
{
    if (sum == 0)
        return 1;
    if (ind == 0)
        return (num[ind] == sum);
    if (dp[ind][sum] != -1)
        return dp[ind][sum];
    int not_pick = f(ind - 1, sum, num, dp);
    int pick = 0;
    if (num[ind] <= sum)
    {
        pick = f(ind - 1, sum - num[ind], num, dp);
    }
    return dp[ind][sum] = pick + not_pick;
}

int findWays(vector<int> &num, int tar)
{
    int n = num.size();
    vector<vector<int>> dpt(n, vector<int>(tar + 1, -1));
    return f(n - 1, tar, num, dpt);
    // tabulation
    vector<vector<int>> dp(n, vector<int>(tar + 1, 0));
    for (int i = 0; i < n; i++)
    {
        dp[i][0] = 1;
    }
    if (num[0] <= tar)
        dp[0][num[0]] = 1;
    for (int ind = 1; ind < n; ind++)
    {
        for (int sum = 0; sum <= tar; sum++)
        {
            int not_pick = dp[ind - 1][sum];
            int pick = 0;
            if (num[ind] <= sum)
            {
                pick = dp[ind - 1][sum - num[ind]];
            }
            dp[ind][sum] = pick + not_pick;
        }
    }
    return dp[n - 1][tar];
    // space optimization
    vector<int> prev(tar + 1, 0), cur(tar + 1, 0);
    prev[0] = cur[0] = 1;
    if (num[0] <= tar)
        prev[num[0]] = 1;
    for (int ind = 1; ind < n; ind++)
    {
        for (int sum = 0; sum <= tar; sum++)
        {
            int not_pick = prev[sum];
            int pick = 0;
            if (num[ind] <= sum)
            {
                pick = cur[sum - num[ind]];
            }
            cur[sum] = pick + not_pick;
        }
        prev = cur;
    }
    return prev[tar];
}