// Longest String Chain | Longest Increasing Subsequence
#include <bits/stdc++.h>
using namespace std;
class Solution
{
    bool checkpossible(string &s1, string &s2)
    {
        if (s1.size() != s2.size() + 1)
            return false;
        int first = 0;
        int second = 0;
        while (first < s1.size())
        {
            if (second < s2.size() && s1[first] == s2[second])
            {
                first++;
                second++;
            }
            else
            {
                first++;
            }
        }
        if (first == s1.size() && second == s2.size())
        {
            return true;
        }
        return false;
    }
    static bool comp(string &s1, string &s2)
    {
        return s1.size() < s2.size();
    }
    int longestStringChain(vector<string> &words)
    {
        sort(words.begin(), words.end(), comp);
        int n = words.size();
        vector<int> dp(n, 1);
        int maxi = 1;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                if (checkpossible(words[i], words[j]) && dp[i] < dp[j] + 1)
                {
                    dp[i] = dp[j] + 1;
                }
            }
            if (dp[i] > maxi)
            {
                maxi = dp[i];
            }
        }
        return maxi;
    }
};