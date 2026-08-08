// Count square submatrices with all ones | DP on rectangles
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int countSquares(vector<vector<int>> &matrix)
    {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dpt(n, vector<int>(m, 0));
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (i == 0 || j == 0)
                {
                    dpt[i][j] = matrix[i][j];
                }
                else if (matrix[i][j] == 1)
                {
                    dpt[i][j] = min(dpt[i - 1][j], min(dpt[i - 1][j - 1], dpt[i][j - 1])) + 1;
                }
                else
                {
                    dpt[i][j] = 0;
                }
                sum += dpt[i][j];
            }
        }
        return sum;
    }
};