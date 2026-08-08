// Find the city with the smallest number of neighbours at a threshold distance
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int findCity(int n, int m, vector<vector<int>> &edges, int distanceThreshold)
    {
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        for (auto it : edges)
        {
            dist[it[0]][it[1]] = it[2];
            dist[it[1]][it[0]] = it[2];
        }
        for (int i = 0; i < n; i++)
        {
            dist[i][i] = 0;
        }
        for (int k = 0; k < n; k++)
        {
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < m; j++)
                {
                    if (dist[i][k] == INT_MAX || dist[k][j] == INT_MAX)
                    {
                        continue;
                    }
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
        int cnt;
        int cnt_max = n;
        int city = -1;
        for (int i = 0; i < n; i++)
        {
            cnt = 0;
            for (int j = 0; j < m; j++)
            {
                if (dist[i][j] <= distanceThreshold)
                {
                    cnt++;
                }
            }
            if (cnt <= cnt_max)
            {
                cnt_max = cnt;
                city = i;
            }
        }
        return city;
    }
};