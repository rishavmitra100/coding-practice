// Partition equal subset sum
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool f(int ind, int target, vector<int> &nums, vector<vector<int>> &dp)
    {
        if (target == 0)
        {
            return true;
        }
        if (ind == 0)
        {
            return (nums[0] == target);
        }
        if (dp[ind][target] != -1)
        {
            return dp[ind][target];
        }
        bool not_take = f(ind - 1, target, nums, dp);
        bool take = false;
        if (nums[ind] <= target)
        {
            take = f(ind - 1, target - nums[ind], nums, dp);
        }
        return dp[ind][target] = take | not_take;
    }
    bool canPartition(vector<int> &nums)
    {
        int n = nums.size();
        int totalsum = 0;
        for (int i = 0; i < n; i++)
        {
            totalsum += nums[i];
        }
        if (totalsum % 2 != 0)
            return false;
        int target = totalsum / 2;
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        if (f(n - 1, target, nums, dp))
        {
            return true;
        }
        return false;
    }
};