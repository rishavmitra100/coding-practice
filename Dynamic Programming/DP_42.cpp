// Printing Longest Increasing Subsequence
#include <bits/stdc++.h>
using namespace std;
int longestincreasingSubsequence(int arr[], int n)
{
    int maxi = 1;
    int lastIndex = 0;
    vector<int> dp(n, 1), hash(n);
    for (int ind = 0; ind < n; ind++)
    {
        hash[ind] = ind;

        for (int prev = 0; prev < ind; prev++)
        {
            if (arr[prev] < arr[ind] && 1 + dp[prev] > dp[ind])
            {
                // whenever it is getting updated
                dp[ind] = max(dp[ind], 1 + dp[prev]);
                hash[ind] = prev;
            }
        }
        // finding the length of the LIS and also the last index
        if (dp[ind] > maxi)
        {
            maxi = dp[ind];
            lastIndex = ind;
        }
    }
    vector<int> temp;
    temp.push_back(arr[lastIndex]);
    // Backtracking to find the elements of the LIS
    while (hash[lastIndex] != lastIndex)
    {
        lastIndex = hash[lastIndex];
        temp.push_back(arr[lastIndex]);
    }
    // Reversing it to get the correct order
    reverse(temp.begin(), temp.end());
    for (auto it : temp)
        cout << it << " ";
    cout << endl;
    return maxi;
}