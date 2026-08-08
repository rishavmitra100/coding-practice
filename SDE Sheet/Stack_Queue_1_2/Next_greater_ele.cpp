// Return the next greater element for each element of an array
#include <bits/stdc++.h>
using namespace std;

vector<int> findNGE(vector<int> &arr)
{
    vector<int> nge(arr.size());
    stack<int> st;
    for (int i = arr.size() - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= arr[i])
        {
            st.pop();
        }
        if (st.empty())
        {
            nge[i] = -1;
        }
        else
        {
            nge[i] = st.top();
        }
        st.push(arr[i]);
    }
    return nge;
}
