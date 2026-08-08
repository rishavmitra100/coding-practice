// N meeting in one room
#include <bits/stdc++.h>
using namespace std;
struct Data
{
    /* data */
    int start, end, pos;
};
bool comp(Data val1, Data val2)
{
    return val1.end < val2.end;
}

void nMeetings(vector<int> &start, vector<int> &end, int n)
{
    Data array[n];
    for (int i = 0; i < n; i++)
    {
        array[i].start = start[i];
        array[i].end = end[i];
        array[i].pos = i + 1;
    }
    sort(array, array + n, comp);
    int cnt = 1;
    int free_time = array[0].end;
    vector<int> a;
    a.push_back(array[0].pos);
    for (int i = 1; i < n; i++)
    {
        if (array[i].start > free_time)
        {
            cnt = cnt + 1;
            free_time = array[i].end;
            a.push_back(array[i].pos);
        }
    }
}