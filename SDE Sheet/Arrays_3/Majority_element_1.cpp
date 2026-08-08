// Majority element 1 | moore's voting algorithm
#include <bits/stdc++.h>
using namespace std;
int majorityelement(vector<int> v)
{
    // brute
    int cnt = 0;
    for (int i = 0; i < v.size(); i++)
    {
        cnt = 0;
        for (int j = 0; j < v.size(); j++)
        {
            if (v[j] == v[i])
            {
                cnt++;
            }
        }
        if (cnt > v.size() / 2)
            return v[i];
    }

    // better
    map<int, int> mpp;
    for (int i = 0; i < v.size(); i++)
    {
        mpp[v[i]]++; // For each element v[i], the map checks if the key exists.
        // If not found, it inserts v[i] with a default value of 0, then increments it to 1.
    }
    for (auto it : mpp)
    {
        if (it.second > (v.size() / 2))
        {
            return it.first;
        }
    }
    return -1;

    // optimal moore

    int cnt = 0;
    int el;
    for (int i = 0; i < v.size(); i++)
    {
        if (cnt == 0)
        {
            el = v[i];
            cnt = 1;
        }
        else if (v[i] == el)
        {
            cnt++;
        }
        else
        {
            cnt--;
        }
    }
    int count = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == el)
        {
            count++;
        }
    }
    if (count > (v.size() / 2))
    {
        return el;
    }
    return -1;
}