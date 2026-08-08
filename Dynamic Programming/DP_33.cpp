// Edit distance
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int f(int i, int j, string s, string t, vector<vector<int>> &dp)
    {
        if (i < 0)
        {
            return j + 1;
        }
        if (j < 0)
        {
            return i + 1;
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }
        if (s[i] == t[j])
        {
            return dp[i][j] = 0 + f(i - 1, j - 1, s, t, dp);
        }

        return dp[i][j] = min(1 + f(i, j - 1, s, t, dp), min(1 + f(i - 1, j, s, t, dp), 1 + f(i - 1, j - 1, s, t, dp)));
    }
    int minDistance(string word1, string word2)
    {
        int n = word1.size();
        int m = word2.size();
        vector<vector<int>> dpt(n, vector<int>(m, -1));
        return f(n - 1, m - 1, word1, word2, dpt);

        // tabulation
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        for (int j = 0; j <= m; j++)
        {
            dp[0][j] = j;
        }
        for (int i = 0; i <= n; i++)
        {
            dp[i][0] = i;
        }

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                if (word1[i - 1] == word2[j - 1])
                {
                    dp[i][j] = dp[i - 1][j - 1];
                }
                else
                {
                    dp[i][j] = 1 + min(dp[i][j - 1], min(dp[i - 1][j], dp[i - 1][j - 1]));
                }
            }
        }
        return dp[n][m];

        // space optimization
        vector<int> prev(m + 1, 0), cur(m + 1, 0);
        for (int j = 0; j <= m; j++)
        {
            prev[j] = j;
        }
        for (int i = 1; i <= n; i++)
        {
            cur[0] = i;
            for (int j = 1; j <= m; j++)
            {
                if (word1[i - 1] == word2[j - 1])
                {
                    cur[j] = prev[j - 1];
                }
                else
                {
                    cur[j] = 1 + min(cur[j - 1], min(prev[j], prev[j - 1]));
                }
            }
            prev = cur;
        }
        return prev[m];
        // cannot further optimize to one 1D vector because we are
        // dependent on the previous values of cur and prev.
    }
};