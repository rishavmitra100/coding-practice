// Buy and sell stocks with transaction fee
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int f(int ind, int buy, int n, vector<int> &prices, vector<vector<int>> &dp, int fee)
    {
        if (ind == n)
        {
            return 0;
        }
        if (dp[ind][buy] != -1)
        {
            return dp[ind][buy];
        }
        int profit = 0;
        if (buy)
        {
            profit = max(-prices[ind] + f(ind + 1, 0, n, prices, dp, fee),
                         0 + f(ind + 1, 1, n, prices, dp, fee));
        }
        else
        {
            profit = max(prices[ind] - fee + f(ind + 1, 1, n, prices, dp, fee),
                         0 + f(ind + 1, 0, n, prices, dp, fee));
        }
        return dp[ind][buy] = profit;
    }
    int maxProfit(vector<int> &prices, int fee)
    {
        int n = prices.size();
        vector<vector<int>> dpt(n, vector<int>(2, -1));
        return f(0, 1, n, prices, dpt, fee);

        // tabulation
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));
        dp[n][0] = dp[n][1] = 0;
        for (int ind = n - 1; ind >= 0; ind--)
        {
            for (int buy = 0; buy <= 1; buy++)
            {
                int profit = 0;
                if (buy)
                {
                    profit = max(-prices[ind] + dp[ind + 1][0],
                                 0 + dp[ind + 1][1]);
                }
                else
                {
                    profit = max(prices[ind] - fee + dp[ind + 1][1],
                                 0 + dp[ind + 1][0]);
                }
                dp[ind][buy] = profit;
            }
        }
        return dp[0][1];

        // space optimization
        vector<int> ahead(2, 0), curr(2, 0);
        ahead[0] = ahead[1] = 0;
        for (int ind = n - 1; ind >= 0; ind--)
        {
            for (int buy = 0; buy <= 1; buy++)
            {
                int profit = 0;
                if (buy)
                {
                    profit = max(-prices[ind] + ahead[0],
                                 0 + ahead[1]);
                }
                else
                {
                    profit = max(prices[ind] - fee + ahead[1],
                                 0 + ahead[0]);
                }
                curr[buy] = profit;
            }
            ahead = curr;
        }
        return ahead[1];
    }
};