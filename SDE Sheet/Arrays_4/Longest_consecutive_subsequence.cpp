// Longest consecutive subsequence
#include <bits/stdc++.h>
using namespace std;
int longestSuccessiveElements(vector<int> &nums)
{
    if (nums.size() == 0)
        return 0;
    sort(nums.begin(), nums.end());
    int n = nums.size();
    // better
    int lastsmaller = INT_MIN;
    int cnt = 0;
    int longest = 1;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] - 1 == lastsmaller)
        {
            cnt += 1;
            lastsmaller = nums[i];
        }
        else if (lastsmaller != nums[i])
        {
            cnt = 1;
            lastsmaller = nums[i];
        }
        longest = max(longest, cnt);
    }
    return longest;

    // optimal
    unordered_set<int> st;
    for (int i = 0; i < n; i++)
    {
        st.insert(nums[i]);
    }
    for (auto it : st)
    {
        if (st.find(it - 1) == st.end())
        {
            int cnt = 1;
            int x = it;
            while (st.find(x + 1) != st.end())
            {
                cnt += 1;
                x = x + 1;
            }
            longest = max(longest, cnt);
        }
    }
    return longest;
}