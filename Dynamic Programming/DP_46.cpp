// Longest Bitonic Subsequence | LIS
#include <bits/stdc++.h>
using namespace std;
int longestBitonicSubsequence(vector<int> &arr, int n)
{
    vector<int> dp1(n, 1), dp2(n, 1), bitonic(n, 0);
    int maxi = 1;
    // Longest Increasing subsequence starting from i = 0 to n - 1
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[i] > arr[j] && dp1[i] < dp1[j] + 1)
            {
                dp1[i] = dp1[j] + 1;
            }
        }
    }
    // Longest Increasing subsequence starting from i = n - 1 to 0
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = n - 1; j > i; j--)
        {
            if (arr[i] > arr[j] && dp2[i] < dp2[j] + 1)
            {
                dp2[i] = dp2[j] + 1;
            }
        }
        bitonic[i] = dp1[i] + dp2[i] - 1;
        if (bitonic[i] > maxi)
        {
            maxi = bitonic[i];
        }
    }
    for(auto it: bitonic){
        cout << it << " " ;
    }
    cout << endl;
    return maxi;
}
int main()
{
    vector<int> dp = {1, 11, 2, 10, 4, 5, 2, 1};
    int n = 8;
    cout << longestBitonicSubsequence(dp, n);
    return 0;
}
