// Print the number of subsequences whose sum is k
#include <bits/stdc++.h>
using namespace std;
int Subsequence_Sum(int index, int arr[], int n, int sum, int s)
{
    if (index == n)
    {
        if (sum == s)
        {
            return 1;
        }
        return 0;
    }
    // take

    s += arr[index];
    int l = Subsequence_Sum(index + 1, arr, n, sum, s);

    s -= arr[index];

    // not take
    int r = Subsequence_Sum(index + 1, arr, n, sum, s);

    return l + r;
}
int main()
{
    int arr[] = {1, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum = 2;

    int returned_value = Subsequence_Sum(0, arr, n, sum, 0);
    cout<< "Number of subsequenes whose sum is "<<sum<<": "<<returned_value;
    return 0;
}