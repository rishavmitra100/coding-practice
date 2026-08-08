// Number of LIS
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int findNumberOfLIS(vector<int> &nums)
    {
        int maxi = 1;
        int n = nums.size();
        vector<int> dp(n, 1), cnt(n, 1);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                if (nums[j] < nums[i] && dp[i] < dp[j] + 1)
                {
                    dp[i] = dp[j] + 1;
                    cnt[i] = cnt[j];
                }
                else if (nums[j] < nums[i] && dp[i] == dp[j] + 1)
                {
                    cnt[i] += cnt[j];
                }
            }
            maxi = max(maxi, dp[i]);
        }
        int nos = 0;
        for (int i = 0; i < n; i++)
        {
            if (dp[i] == maxi)
            {
                nos += cnt[i];
            }
        }
        return nos;
    }
};