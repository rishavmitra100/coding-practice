// longest substring without repeating characters
#include <bits/stdc++.h>
using namespace std;
int longest_substring(string s)
{
    int hash[256] = {-1};
    int left = 0;
    int right = 0;
    int maxlen = 0;
    int n = s.size();
    int len = 0;
    while (right < n)
    {
        if (hash[s[right]] != -1) // character has already been seen before
        {
            if (hash[s[right]] >= left) // appears after l
            {
                left = hash[s[right]] + 1; // left moves to one index after its appearance
            }
        }
        len = right - left + 1;
        maxlen = max(maxlen, len);
        hash[s[right]] = right; // last index at which the character appeared
        right++;
    }
    return maxlen;
}