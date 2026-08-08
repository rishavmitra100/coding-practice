// Minimum cost to cut the stick | Partition DP
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int f(int i, int j, vector<int> &cuts, vector<vector<int>> &dpt)
    {
        if (i > j)
            return 0;
        if (dpt[i][j] != -1)
            return dpt[i][j];
        int mini = 1e9;
        for (int ind = i; ind <= j; ind++)
        {
            int cost = cuts[j + 1] - cuts[i - 1] + f(i, ind - 1, cuts, dpt) + f(ind + 1, j, cuts, dpt);
            mini = min(mini, cost);
        }
        return dpt[i][j] = mini;
    }
    int minCost(int n, vector<int> &cuts)
    {
        cuts.push_back(n);
        cuts.insert(cuts.begin(), 0);
        sort(cuts.begin(), cuts.end());
        vector<vector<int>> dpt(cuts.size() + 1, vector<int>(cuts.size() + 1, -1));

        return f(1, cuts.size() - 2, cuts, dpt);
        
        // tabulation
        vector<vector<int>> dp(cuts.size() + 1, vector<int>(cuts.size() + 1, 0));

        for (int i = cuts.size() - 2; i >= 1; i--)
        {
            for (int j = 1; j <= cuts.size() - 2; j++)
            {
                int mini = 1e9;
                if (i > j)
                    continue;
                for (int ind = i; ind <= j; ind++)
                {
                    int cost = cuts[j + 1] - cuts[i - 1] + dp[i][ind - 1] + dp[ind + 1][j];
                    mini = min(mini, cost);
                }
                dp[i][j] = mini;
            }
        }
        return dp[1][cuts.size() - 2];
    }
};