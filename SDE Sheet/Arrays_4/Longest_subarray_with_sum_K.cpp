// Longest subarray with sum k
#include <bits/stdc++.h>
using namespace std;
int longestSubarrayWithSumK(vector<int> a, long long k)
{
    // better solution but only if a[i] > 0
    // optimal if array has both +ves and -ves
    map<long long, int> presumMap;
    long long sum = 0;
    int maxlen = 0;
    for (int i = 0; i < a.size(); i++)
    {
        sum += a[i];
        if (sum == k)
        {
            maxlen = max(maxlen, i + 1);
        }
        long long rem = sum - k;
        if (presumMap.find(rem) != presumMap.end())
        {
            int len = i - presumMap[rem];
            maxlen = max(maxlen, len);
        }
        // checking if the sum already exists in the map
        if (presumMap.find(sum) == presumMap.end())
        {
            presumMap[sum] = i;
        }
    }
    return maxlen;

    // optimal for 0s, +ves
    // This was the first approach that came to my mind
    // after reading the problem statement :)
    int left = 0, right = 0;
    long long sum = a[0];
    int maxlen = 0;
    int n = a.size();
    while (right < n)
    {
        while (left <= right && sum > k)
        {
            sum -= a[left];
            left++;
        }
        if (sum == k)
        {
            maxlen = max(maxlen, right - left + 1);
        }
        right++;
        if (right < n)
            sum += a[right];
    }
    return maxlen;
}