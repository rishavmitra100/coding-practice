// Maximum Rectangle area with 1s | DP on Rectangles
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int largestRectangleArea(vector<int> &histogram)
    {
        stack<int> st;
        int maxA = 0;
        int n = histogram.size();
        for (int i = 0; i <= n; i++)
        {
            while (!st.empty() && (i == n || histogram[st.top()] >= histogram[i]))
            {
                int height = histogram[st.top()];
                st.pop();
                int width;
                if (st.empty())
                {
                    width = i;
                }
                else
                {
                    width = i - st.top() - 1;
                }
                maxA = max(maxA, width * height);
            }
            st.push(i);
        }
        return maxA;
    }
    int maximalRectangle(vector<vector<char>> &matrix)
    {
        int maxArea = 0;
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> histogram(m, 0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (matrix[i][j] == '1')
                {
                    histogram[j]++;
                }
                else
                {
                    histogram[j] = 0;
                }
            }
            int area = largestRectangleArea(histogram);
            maxArea = max(maxArea, area);
        }
        return maxArea;
    }
};