// Coin change 2, infinite supply problems
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int f(int ind, int T, vector<int> &coins, vector<vector<int>> &dp)
    {
        if (ind == 0)
        {
            return (T % coins[0] == 0);
        }
        if (dp[ind][T] != -1)
        {
            return dp[ind][T];
        }
        int not_take = f(ind - 1, T, coins, dp);
        int take = 0;
        if (coins[ind] <= T)
        {
            take = f(ind, T - coins[ind], coins, dp);
        }
        return dp[ind][T] = take + not_take;
    }
    int change(int amount, vector<int> &coins)
    {
        int n = coins.size();
        vector<vector<int>> dpt(n, vector<int>(amount + 1, -1));
        return f(n - 1, amount, coins, dpt);

        // tabulation
        vector<vector<long>> dp(n, vector<long>(amount + 1, 0));
        for (int T = 0; T <= amount; T++)
        {
            dp[0][T] = (T % coins[0] == 0);
        }
        for (int ind = 1; ind < n; ind++)
        {
            for (int T = 0; T <= amount; T++)
            {
                long not_take = dp[ind - 1][T];
                long take = 0;
                if (coins[ind] <= T)
                    take = dp[ind][T - coins[ind]];
                dp[ind][T] = take + not_take;
            }
        }
        return (int)dp[n - 1][amount];

        // space optimization
        vector<long> prev(amount + 1, 0), curr(amount + 1, 0);
        for (int T = 0; T <= amount; T++)
        {
            prev[T] = (T % coins[0] == 0);
        }
        for (int ind = 1; ind < n; ind++)
        {
            for (int T = 0; T <= amount; T++)
            {
                long not_take = prev[T];
                long take = 0;
                if (coins[ind] <= T)
                    take = curr[T - coins[ind]];
                curr[T] = take + not_take;
            }
            prev = curr;
        }
        return (int)prev[amount];

    }
};