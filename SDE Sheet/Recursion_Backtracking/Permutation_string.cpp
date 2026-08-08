/*Print all permutations of an integer array using recursion and backtracking*/
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void recursion_permutation(int index, vector<int> &nums, vector<vector<int>> &ans)
    {
        if (index == nums.size())
        {
            ans.push_back(nums);
            return;
        }
        for (int i = index; i < nums.size(); i++)
        {
            swap(nums[index], nums[i]);
            recursion_permutation(index + 1, nums, ans);
            swap(nums[index], nums[i]);
        }
    }
    vector<vector<int>> permutation(vector<int> &nums)
    {
        vector<vector<int>> ans;
        recursion_permutation(0, nums, ans);
        return ans;
    }
};