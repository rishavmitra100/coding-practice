// Print one subsequences whose sum is k
#include <bits/stdc++.h>
using namespace std;
bool Subsequence_Sum(int index, vector<int> &ds, int arr[], int n, int sum, int s)
{
    if (index == n)
    {
        if (sum == s)
        {
            for (auto it : ds)
            {
                cout << it << " ";
            }
            cout << endl;
            return true;
        }
        return false;
    }
    // take
    ds.push_back(arr[index]);
    s += arr[index];
    if(Subsequence_Sum(index + 1, ds, arr, n, sum, s) == true){
        return true;
    }
    s -= arr[index];
    ds.pop_back();

    // not take
    if(Subsequence_Sum(index + 1, ds, arr, n, sum, s) == true){
        return true;
    }
    return false;
}
int main()
{
    int arr[] = {1, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> ds;
    int sum = 2;

    Subsequence_Sum(0, ds, arr, n, sum, 0);
    return 0;
}