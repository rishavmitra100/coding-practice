// Subset sum equals to target
// Identify dp on subsequences and ways to solve them
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool f(int ind, int target, vector<int> &arr, vector<vector<int>> &dp)
    {
        if (target == 0)
            return true;
        if (ind == 0)
            return (arr[0] == target);
        if (dp[ind][target] != -1)
        {
            return dp[ind][target];
        }
        bool not_take = f(ind - 1, target, arr, dp);
        bool take = false;
        if (arr[ind] <= target)
        {
            take = f(ind - 1, target - arr[ind], arr, dp);
        }
        return dp[ind][target] = take | not_take;
    }
    bool subsetsumtoK(int n, int k, vector<int> &arr)
    {
        vector<vector<int>> dpt(n, vector<int>(k + 1, -1));
        return f(n - 1, k, arr, dpt);
        // tabulation
        vector<vector<bool>> dp(n, vector<bool>(k + 1, 0));
        for (int i = 0; i < n; i++)
        {
            dpt[i][0] = true;
        }
        dp[0][arr[0]] = true;
        for (int ind = 1; ind < n; ind++)
        {
            for (int target = 1; target <= k; target++)
            {
                bool not_take = dp[ind - 1][target];
                bool take = false;
                if (arr[ind] <= target)
                {
                    take = dp[ind - 1][target - arr[ind]];
                }
                dp[ind][target] = take | not_take;
            }
        }
        return dp[n - 1][k];
        // space optimization
        vector<bool> prev(k + 1, 0), cur(k + 1, 0);
        prev[0] = cur[0] = true;
        prev[arr[0]] = true;
        for (int ind = 1; ind < n; ind++)
        {
            for (int target = 1; target <= k; target++)
            {
                bool not_take = prev[target];
                bool take = false;
                if (arr[ind] <= target)
                {
                    take = prev[target - arr[ind]];
                }
                cur[target] = take | not_take;
            }
            prev = cur;
        }
        return prev[k];
    }
};