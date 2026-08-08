// Ninja training
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    int ninja(int day, int last, vector<vector<int>> &points, vector<vector<int>> &dp)
    {
        if (day == 0)
        {
            int maxi = 0;
            for (int task = 0; task < 3; task++)
            {
                if (task != last)
                {

                    maxi = max(maxi, points[day][task]);
                }
            }
            return maxi;
        }
        if (dp[day][last] != -1)
        {
            return dp[day][last];
        }
        int maxi = 0;
        for (int task = 0; task < 3; task++)
        {
            if (task != last)
            {
                int point = points[day][task] + ninja(day - 1, task, points, dp);
                maxi = max(maxi, point);
            }
        }
        return dp[day][last] = maxi;
    }

public:
    int ninjatraining(int n, vector<vector<int>> &points)
    {
        vector<vector<int>> dp(n, vector<int>(4, -1));
        return ninja(n - 1, 3, points, dp);
        // tabulation
        vector<vector<int>> dpt(n, vector<int>(4, -1));
        dpt[0][0] = max(points[0][1], points[0][2]);
        dpt[0][1] = max(points[0][0], points[0][2]);
        dpt[0][2] = max(points[0][1], points[0][0]);
        dpt[0][3] = max(points[0][1], max(points[0][0], points[0][2]));
        for (int day = 1; day < n; day++)
        {
            for (int last = 0; last <= 3; last++)
            {
                for (int task = 0; task < 3; task++)
                {
                    if (task != last)
                    {
                        int point = points[day][task] + dpt[day - 1][task];
                        dpt[day][last] = max(point, dpt[day][last]);
                    }
                }
            }
        }
        return dpt[n - 1][3];
        // space optimization for tabulation
        vector<int> prev(4, -1);
        prev[0] = max(points[0][1], points[0][2]);
        prev[1] = max(points[0][0], points[0][2]);
        prev[2] = max(points[0][1], points[0][0]);
        prev[3] = max(points[0][1], max(points[0][0], points[0][2]));
        for (int day = 1; day < n; day++)
        {
            vector<int> temp(4, 0);
            for (int last = 0; last <= 3; last++)
            {
                for (int task = 0; task < 3; task++)
                {
                    if (task != last)
                    {
                        int point = points[day][task] + prev[task];
                        temp[last] = max(point, temp[last]);
                    }
                }
            }
            prev = temp;
        }
        return prev[3];
    }
};