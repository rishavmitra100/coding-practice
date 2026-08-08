// minimum number of platforms required in a railway station
#include <bits/stdc++.h>
using namespace std;
int minimumplatforms(vector<int> &arr, vector<int> &dep, int n)
{
    // brute
    int cnt = 0, maxcnt = 0, i = 0, j = 0;
    for (int i = 0; i < n; i++)
    {
        cnt = 1;
        for (j = i + 1; j < n; j++)
        {
            if (((arr[i] <= arr[j]) && (dep[i] > dep[j])) || ((arr[i] > arr[j]) && (dep[i] <= dep[j])) || ((arr[i] > arr[j]) && (dep[i] > dep[j])) || ((arr[i] < arr[j]) && (dep[i] <= dep[j])))
            {
                cnt++;
            }
        }
        maxcnt = max(cnt, maxcnt);
    }
    return maxcnt;
    // optimal
    cnt = 0, maxcnt = 0, i = 0, j = 0;
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());
    while (i < n)
    {
        if (arr[i] <= dep[j])
        {
            cnt = cnt + 1;
            i++;
        }
        else
        {
            cnt = cnt - 1;
            j++;
        }
        maxcnt = max(cnt, maxcnt);
    }
    return maxcnt;
}