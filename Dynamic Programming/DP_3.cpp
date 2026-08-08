// Frog Jump
#include <bits/stdc++.h>
using namespace std;
int froggy(int index, vector<int> &heights, vector<int> &dp)
{
    if (index == 0)
    {
        return 0;
    }
    if (dp[index] != -1)
    {
        return dp[index];
    }
    int left = froggy(index - 1, heights, dp) + abs(heights[index] - heights[index - 1]);
    int right = INT_MAX;
    if (right > 1)
    {
        right = froggy(index - 2, heights, dp) + abs(heights[index] - heights[index - 2]);
    }
    return dp[index] = min(left, right);
}
class Solution
{
public:
    int frogjump(int n, vector<int> &heights)
    {
        vector<int> dp(n + 1, -1);
        return (froggy(n - 1, heights, dp));
        // froggy by converting memoization to tabulation
        vector<int> dpt(n, 0);
        dpt[0] = 0;
        for(int i = 1; i < n; i++){
            int fs = dpt[i - 1] + abs(heights[i] - heights[i-1]);
            int ss = INT_MAX;
            if(i > 1){
                ss = dpt[i - 2] + abs(heights[i] - heights[i-2]);
            }
            dpt[i] = min(fs, ss);

        }
        return (dpt[n - 1]);

        // tabulation with space optimization
        int prev = 0, prev2= 0, curri;
        for(int i = 1; i < n; i++){
            int fs = prev + abs(heights[i] - heights[i-1]);
            int ss = INT_MAX;
            if(i > 1){
                ss = prev2 + abs(heights[i] - heights[i-2]);
            }
            curri = min(fs, ss);
            prev2 = prev;
            prev = curri;

        }
        return (prev);
    }
};