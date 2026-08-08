// Fibonacci
#include <bits/stdc++.h>
using namespace std;
int recursion(int n, vector<int> &dp)
{
    if (n <= 1)
    {
        return n;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }
    return dp[n] = recursion(n - 1, dp) + recursion(n - 2, dp);
}
int main()
{
    int n;
    cout << "Enter the value of n to get the nth fibonacci number: ";

    cin >> n;
    vector<int> dp(n + 1, -1);
    // Recursion using memoization
    int ans = recursion(n, dp);
    cout << "Answer using recursion with memoization: " << ans << endl;
    // Tabulation
    int ans1;
    int prev2 = 0, prev = 1, curri;
    if (n == 0)
    {
        ans1 = prev2;
    }
    else if (n == 1)
    {
        ans1 = prev;
    }
    else
    {
        for (int i = 2; i <= n; i++)
        {
            curri = prev + prev2;
            prev2 = prev;
            prev = curri;
        }
        ans1 = prev;
    }
    cout << "Answer using optimized tabulation: " << ans1 << endl;
    return 0;
}