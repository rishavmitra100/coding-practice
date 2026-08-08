// Print all subsequences
#include <bits/stdc++.h>
using namespace std;
void Subsequence(int index, vector<int> &ds, int arr[], int n)
{
    if (index == n)
    {
        if (ds.size() == 0)
        {
            cout << "{}";
        }
        else
        {
            for (auto it : ds)
            {
                cout << it << " ";
            }
        }
        cout << endl;
        return;
    }
    // take
    ds.push_back(arr[index]);
    Subsequence(index + 1, ds, arr, n);
    ds.pop_back();

    // not take
    Subsequence(index + 1, ds, arr, n);
}
int main()
{
    int arr[] = {3, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> ds;
    Subsequence(0, ds, arr, n);
    return 0;
}