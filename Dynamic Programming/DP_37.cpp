// Buy and sell stock 3
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    // my first LC hard problem that I solved on my own :)
    int f(int ind, int buy, int count, int n, vector<int> &prices, vector<vector<vector<int>>> &dp)
    {
        if (ind == n || count >= 2)
        {
            return 0;
        }
        if (dp[ind][buy][count] != -1)
        {
            return dp[ind][buy][count];
        }
        int profit = 0;

        if (buy)
        {
            profit = max(-prices[ind] + f(ind + 1, 0, count, n, prices, dp),
                         0 + f(ind + 1, 1, count, n, prices, dp));
        }
        else
        {
            profit = max(prices[ind] + f(ind + 1, 1, count + 1, n, prices, dp),
                         0 + f(ind + 1, 0, count, n, prices, dp));
        }
        return dp[ind][buy][count] = profit;
    }
    int maxProfit(vector<int> &prices)
    {
        int n = prices.size();
        vector<vector<vector<int>>> dpt(n, vector<vector<int>>(2, vector<int>(3, -1)));
        return f(0, 1, 0, n, prices, dpt);

        // tabulation
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(2, vector<int>(3, 0)));
        for (int ind = n - 1; ind >= 0; ind--)
        {
            for (int buy = 0; buy <= 1; buy++)
            {
                for (int count = 1; count <= 2; count++)
                {

                    if (buy == 1)
                    {
                        dp[ind][buy][count] = max(-prices[ind] + dp[ind + 1][0][count],
                                                  0 + dp[ind + 1][1][count]);
                    }
                    else
                    {
                        dp[ind][buy][count] = max(prices[ind] + dp[ind + 1][1][count - 1],
                                                  0 + dp[ind + 1][0][count]);
                    }
                }
            }
        }
        return dp[0][1][2];

        // space optimization
        vector<vector<int>> after(2, vector<int>(3, 0));
        vector<vector<int>> cur(2, vector<int>(3, 0));
        for (int ind = n - 1; ind >= 0; ind--)
        {
            for (int buy = 0; buy <= 1; buy++)
            {
                for (int count = 1; count <= 2; count++)
                {

                    if (buy == 1)
                    {
                        cur[buy][count] = max(-prices[ind] + after[0][count],
                                              0 + after[1][count]);
                    }
                    else
                    {
                        cur[buy][count] = max(prices[ind] + after[1][count - 1],
                                              0 + after[0][count]);
                    }
                }
                after = cur;
            }
        }
        return after[1][2];
    }
};