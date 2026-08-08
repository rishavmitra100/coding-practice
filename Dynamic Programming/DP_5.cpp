// maximum sum of non adjacent subsequence / house robber
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    int robber(int index, vector<int> &nums, vector<int> &dp)
    {
        if (index == 0)
        {
            return nums[index];
        }
        if (index < 0)
        {
            return 0;
        }
        if (dp[index] != -1)
        {
            return dp[index];
        }
        int pick = nums[index] + robber(index - 2, nums, dp);
        int not_pick = 0 + robber(index - 1, nums, dp);
        return dp[index] = (max(pick, not_pick));
    }

public:
    int rob(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> dp(n, -1);
        return robber(n - 1, nums, dp);
        }
};