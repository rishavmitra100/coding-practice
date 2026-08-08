// Frog Jump with k jumps
#include <bits/stdc++.h>
using namespace std;
int froggy(int index, vector<int> &heights, vector<int> &dp, int k)
{
    if (index == 0)
    {
        return 0;
    }
    if (dp[index] != -1)
    {
        return dp[index];
    }
    int min_steps = INT_MAX;
    for (int j = 1; j <= k; j++)
    {
        if (index - j >= 0)
        {
            int jump = froggy(index - j, heights, dp, k) + abs(heights[index] - heights[index - j]);
            min_steps = min(min_steps, jump);
        }
    }
    return dp[index] = min_steps;
}
class Solution
{
public:
    int frogjump(int n, vector<int> &heights, int k)
    {
        vector<int> dp(n + 1, -1);
        return (froggy(n - 1, heights, dp, k));
        // froggy by converting memoization to tabulation
        vector<int> dpt(n, 0);
        dpt[0] = 0;
        for (int i = 1; i <= n; i++)
        {
            int minsteps = INT_MAX;
            for (int j = 1; j <= k; j++)
            {
                if (i - j >= 0)
                {
                    int jump = dpt[i - j] + abs(heights[i] - heights[i - j]);
                    minsteps = min(minsteps, jump);
                }
            }
            dpt[i] = minsteps;
        }
        return (dpt[n - 1]);
    }
};