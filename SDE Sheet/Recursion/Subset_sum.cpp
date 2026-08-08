// Given an array of integers, find sums of all the subsets in it and store them in an increasing order.
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    void func(int ind, int sum, vector<int> &a, int n, vector<int> &sumsubset)
    {
        if (ind == n)
        {
            sumsubset.push_back(sum);
            return;
        }
        // pick the element
        func(ind + 1, sum + a[ind], a, n, sumsubset);

        // not pick the element
        func(ind + 1, sum, a, n, sumsubset);
    }
    vector<int> findsubsetsum(vector<int> arr, int N)
    {
        vector<int> sumsubset;
        func(0, 0, arr, N, sumsubset);
        sort(sumsubset.begin(), sumsubset.end());
        return sumsubset;
    }
};
int main()
{
    vector<int> a = {3, 1, 2};
    Solution subset;
    vector<int> ans = subset.findsubsetsum(a, a.size());
    for (auto it : ans)
    {
        cout << it << " ";
    }
    cout << endl;

    return 0;
}
