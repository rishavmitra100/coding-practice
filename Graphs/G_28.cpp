// Shortest Path in Undirected Graph with Unit Weights
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> shortesPath(vector<vector<int>> &edges, int N, int M, int src)
    {
        vector<int> ans(N, -1);
        queue<int> q;
        q.push(src);
        vector<int> adj[N];
        int dist[N];
        for (auto it : edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        for (int i = 0; i < N; i++)
        {
            dist[i] = 1e9;
        }
        dist[src] = 0;
        while (!q.empty())
        {
            int node = q.front();
            q.pop();
            for (auto it : adj[node])
            {
                if (dist[node] + 1 < dist[it])
                {
                    dist[it] = dist[node] + 1;
                    q.push(it);
                }
            }
        }
        for (int i = 0; i < M; i++)
        {
            if (dist[i] != 1e9)
            {
                ans[i] = dist[i];
            }
        }
        return ans;
    }
};