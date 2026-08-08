// Longest Increasing Subsequence using Binary search
#include <bits/stdc++.h>
using namespace std;
int LIS(int arr[], int n)
{
    vector<int> temp;
    temp.push_back(arr[0]);
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > temp.back())
        {
            temp.push_back(arr[i]);
        }
        else
        {
            int ind = lower_bound(temp.begin(), temp.end(), arr[i]) - temp.begin();
            temp[ind] = arr[i];
        }
    }
    // temp is not the LIS
    return temp.size();
}