// majority element 2
#include <bits/stdc++.h>
using namespace std;
vector<int> majorityelement(vector<int> v)
{
    // brute
    vector<int> ls;
    int cnt = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (ls.size() == 0 || ls[0] != v[i])
        {
            cnt = 0;
            for (int j = 0; j < v.size(); j++)
            {
                if (v[i] == v[j])
                {
                    cnt++;
                }
            }
            if (cnt > (v.size() / 3))
            {
                ls.push_back(v[i]);
            }
        }
        if (ls.size() == 2)
        {
            break;
            ;
        }
    }
    return ls;

    // better
    vector<int> lst;
    map<int, int> mpp;
    int mini = (int)(v.size() / 3) + 1;
    for (int i = 0; i < v.size(); i++)
    {
        mpp[v[i]]++;
        if (mpp[v[i]] == mini)
        {
            lst.push_back(v[i]);
        }
        if (lst.size() == 2)
            break;
    }
    sort(lst.begin(), lst.end());
    return lst;

    // optimal
    // building on moore's logic
    int cnt1 = 0, cnt2 = 0;
    int el1 = INT_MIN;
    int el2 = INT_MIN;
    for (int i = 0; i < v.size(); i++)
    {
        if (cnt1 == 0 && v[i] != el2)
        {
            cnt1 = 1;
            el1 = v[i];
        }
        else if (cnt2 == 0 && v[i] != el1)
        {
            cnt2 = 1;
            el2 = v[i];
        }
        else if (el1 == v[i])
        {
            cnt1++;
        }
        else if (el2 == v[i])
        {
            cnt2++;
        }
        else
        {
            cnt1--;
            cnt2--;
        }
    }
    int count1 = 0, count2 = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == el1)
        {
            count1++;
        }
        else if (v[i] == el2)
        {
            count2++;
        }
    }
    int mini = (int)(v.size() / 3) + 1;
    if (count1 >= mini)
        lst.push_back(el1);
    if (count2 >= mini)
        lst.push_back(el2);
    sort(lst.begin(), lst.end());
    return lst;
}