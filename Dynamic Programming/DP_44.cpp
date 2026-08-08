// Largest Divisible Subset | LIS
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> largestDivisibleSubset(vector<int> &nums)
    {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int> dp(n, 1);
        int maxi = 1;
        int lastindex = 0;
        vector<int> hash(n);
        for (int ind = 0; ind < n; ind++)
        {
            hash[ind] = ind;
            for (int prev = 0; prev < ind; prev++)
            {
                if (nums[ind] % nums[prev] == 0 && dp[ind] < dp[prev] + 1)
                {
                    dp[ind] = dp[prev] + 1;
                    hash[ind] = prev;
                }
            }
            if (dp[ind] > maxi)
            {
                maxi = dp[ind];
                lastindex = ind;
            }
        }
        vector<int> temp;
        temp.push_back(nums[lastindex]);
        while (hash[lastindex] != lastindex)
        {
            lastindex = hash[lastindex];
            temp.push_back(nums[lastindex]);
        }
        reverse(temp.begin(), temp.end());
        return temp;
    }
};