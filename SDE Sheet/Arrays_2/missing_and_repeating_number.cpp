// missing and repeating number
#include <bits/stdc++.h>
using namespace std;
vector<int> missandrepeat(vector<int> &arr, int n)
{
    // brute
    int rep = -1, miss = -1, cnt = 0;
    for (int i = 0; i < n; i++)
    {
        cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == i)
            {
                cnt++;
            }
        }
        if (cnt == 2)
        {
            rep = i;
        }
        else if (cnt == 0)
        {
            miss = i;
        }
        if (rep != -1 && miss != -1)
        {
            break;
        }
    }
    return {rep, miss};

    // hash
    int hash[n + 1] = {0};
    for (int i = 0; i < n; i++)
    {
        hash[arr[i]]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (hash[i] == 2)
            rep = i;
        else if (hash[i] == 0)
            miss = i;
        if (rep != -1 && miss != -1)
        {
            break;
        }
    }
    return {rep, miss};

    // optimal 1 using maths
    // S - SN
    // S2 - S2N
    long long SN = (n * (n + 1)) / 2;
    long long S = 0, S2 = 0;
    long long S2N = (n * (n + 1) * (2 * n + 1)) / 6;
    for (int i = 0; i < n; i++)
    {
        S = S + arr[i];
        S2 = S2 + ((long long)arr[i] * (long long)arr[i]);
    }
    long long val1 = S - SN;
    long long val2 = S2 - S2N;
    val2 = val2 / val1;
    long long x = (val1 + val2) / 2;
    long long y = x - val1;
    return {(int)x, (int)y};

    // xor approach
    long long nk = arr.size();
    int xr = 0;
    for (int i = 0; i < nk; i++)
    {
        xr = xr ^ arr[i];
        xr = xr ^ (i + 1);
    }
    int bitno = 0;
    while (1)
    {
        if ((xr & (1 << bitno)) != 0)
        {
            break;
        }
        bitno++;
    }
    // or int number = xr & ~(xr - 1) for finding 1 << bitno
    int zero = 0;
    int one = 0;
    for (int i = 0; i < n; i++)
    {
        // 1 club
        if ((arr[i] & (1 << bitno)) != 0)
        {
            one = one ^ arr[i];
        }
        // 0 club
        else
        {
            zero = zero ^ arr[i];
        }
    }
    for (int i = 1; i <= n; i++)
    {
        // 1 club
        if ((arr[i] & (1 << bitno)) != 0)
        {
            one = one ^ arr[i];
        }
        // 0 club
        else
        {
            zero = zero ^ arr[i];
        }
    }
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == zero)
            cnt++;
    }
    if (cnt == 2)
        return {zero, one}; // zero is repeating number
    return {one, zero};
}