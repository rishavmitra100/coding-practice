// job sequencing problem
#include <bits/stdc++.h>
using namespace std;
struct job
{
    int id, profit, deadline;
};
bool comp(job val1, job val2)
{
    return val1.profit > val2.profit;
}
vector<int> jobseq(job arr[], int n)
{
    sort(arr, arr + n, comp);
    int totalprofit = 0;
    int cnt = 0;
    int maxdeadline = -1;
    for (int i = 0; i < n; i++)
    {
        maxdeadline = max(maxdeadline, arr[i].deadline);
    }
    vector<int> hash(maxdeadline + 1, -1);
    for (int i = 0; i < n; i++)
    {
        for (int j = arr[i].deadline; j > 0; j--)
        {
            if (hash[j] == -1)
            {
                hash[j] = arr[i].id;
                totalprofit += arr[i].profit;
                cnt = cnt + 1;
                break;
            }
        }
    }
    return {cnt, totalprofit};
}