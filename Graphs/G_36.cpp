// Shortest distance in a binary maze
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int shortestPath(vector<vector<int>> &grid, pair<int, int> source, pair<int, int> destination)
    {
        queue<pair<int, pair<int, int>>> q;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dist(n, vector<int>(m, 1e9));
        if (source.first == destination.first && source.second == destination.second)
            return 0;
        dist[source.first][source.second] = 0;
        q.push({0, {source.first, source.second}});
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};
        while (!q.empty())
        {
            auto it = q.front();
            int dis = it.first;
            int row = it.second.first;
            int col = it.second.second;
            q.pop();
            for (int i = 0; i < 4; i++)
            {
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && grid[nrow][ncol] == 1 && (dis + 1 < dist[nrow][ncol]))
                {
                    dist[nrow][ncol] = dis + 1;
                    if (nrow == destination.first && ncol == destination.second)
                    {
                        return dis + 1;
                    }
                    q.push({dis + 1, {nrow, ncol}});
                }
            }
        }
        return -1;
    }
};