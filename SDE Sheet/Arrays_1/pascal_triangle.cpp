// pascal's triangle
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> generaterow(int row)
    {
        long long ans = 1;
        vector<int> ansrow;
        ansrow.push_back(ans);
        for (int i = 1; i < row; i++)
        {
            ans = ans * (row - i);
            ans = ans / i;
            ansrow.push_back(ans);
        }
        return ansrow;
    }
    vector<vector<int>> generate(int numRows)
    {
        vector<vector<int>> pascal;
        for (int i = 1; i <= numRows; i++)
        {
            pascal.push_back(generaterow(i));
        }
        return pascal;
    }
};