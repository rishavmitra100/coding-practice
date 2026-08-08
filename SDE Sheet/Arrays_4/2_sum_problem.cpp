// 2 sum problem
#include <bits/stdc++.h>
using namespace std;
class solution
{
public:
    vector<int> twosum(vector<int> &nums, int target)
    {
        map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++)
        {
            int num = nums[i];
            int more = target - num;
            if (mpp.find(more) != mpp.end())
            {
                return {mpp[more], i};
            }
            mpp[more] = i;
        }
        return {-1, -1};

        // optimal
        int n = nums.size();
        int left = 0, right = n - 1;
        sort(nums.begin(), nums.end());
        while (left < right)
        {
            int sum = nums[left] + nums[right];
            if (sum == target)
            {
                return {1};
            }
            else if (sum < target)
                left++;
            else
                right--;
        }
        return {-1};
    }
};