// Target sum
#include <bits/stdc++.h>
using namespace std;

int f(int ind, int sum, vector<int> &num, vector<vector<int>> &dp)
{
    if (sum == 0)
        return 1;
    if (ind == 0)
        return (num[ind] == sum);
    if (dp[ind][sum] != -1)
        return dp[ind][sum];
    int not_pick = f(ind - 1, sum, num, dp);
    int pick = 0;
    if (num[ind] <= sum)
    {
        pick = f(ind - 1, sum - num[ind], num, dp);
    }
    return dp[ind][sum] = (pick + not_pick);
}

int findWays(vector<int> &num, int tar)
{
    int n = num.size();
    vector<vector<int>> dpt(n, vector<int>(tar + 1, -1));
    return f(n - 1, tar, num, dpt);
}
int countPartitions(int n, int d, vector<int> &arr)
{
    int totalsum = 0;
    for (auto it : arr)
        totalsum += it;
    if (totalsum - d < 0 || (totalsum - d) % 2)
        return false;
    return findWays(arr, (totalsum - d) / 2);
}
int targetsum(int n, int target, vector<int> &arr)
{
    return countPartitions(n, target, arr);
}