// Climbing stairs
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    int climbup(int index, vector<int> &dp)
    {
        if (index == 0 || index == 1)
            return 1;
        if (dp[index] != -1)
        {
            return dp[index];
        }
        return dp[index] = (climbup(index - 2, dp) + climbup(index - 1, dp));
    }

public:
    int climbStairs(int n)
    {
        vector<int> dp(n + 1, -1);
        int number_of_ways = climbup(n, dp);
        return number_of_ways;
    }
};