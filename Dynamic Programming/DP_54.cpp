// Partition array for maximum sum | Front Partition
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int f(int ind, vector<int> &arr, int k, vector<int> &dp)
    {
        int n = arr.size();
        if (ind == n)
            return 0;
        if (dp[ind] != -1)
        {
            return dp[ind];
        }
        int maxAns = -1e9;
        int maxi = -1e9;
        int len = 0;
        for (int j = ind; j < min(ind + k, n); j++)
        {
            len++;
            maxi = max(maxi, arr[j]);
            int sum = (len * maxi) + f(j + 1, arr, k, dp);
            maxAns = max(maxAns, sum);
        }
        return dp[ind] = maxAns;
    }
    int maxSumAfterPartitioning(vector<int> &arr, int k)
    {
        vector<int> dpt(arr.size(), -1);
        return f(0, arr, k, dpt);

        // tabulation
        int n = arr.size();
        vector<int> dp(n + 1, 0);
        for (int ind = n - 1; ind >= 0; ind--)
        {
            int maxAns = -1e9;
            int maxi = -1e9;
            int len = 0;
            for (int j = ind; j < min(ind + k, n); j++)
            {
                len++;
                maxi = max(maxi, arr[j]);
                int sum = (len * maxi) + dp[j + 1];
                maxAns = max(maxAns, sum);
            }
            dp[ind] = maxAns;
        }
        return dp[0];
    }
};