// Number of Ways to arrive at Destination
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int countPaths(int n, vector<vector<int>> &roads)
    {
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>, greater<pair<int, int>>>
            pq;
        vector<pair<int, int>> adj[n];
        for (auto it : roads)
        {
            adj[it[0]].push_back({it[1], it[2]});
            adj[it[1]].push_back({it[0], it[2]});
        }
        vector<int> ways(n, 0);
        vector<int> dist(n, 1e9);
        ways[0] = 1;
        dist[0] = 0;
        int mod = (int)(1e9 + 7);
        pq.push({0, 0}); // {dist, node}
        while (!pq.empty())
        {
            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            for (auto it : adj[node])
            {
                int adjNode = it.first;
                int edW = it.second;

                // this is the first time we are coming here with the shortest distance
                if (dis + edW < dist[adjNode])
                {
                    dist[adjNode] = dis + edW;
                    ways[adjNode] = ways[node];
                    pq.push({dis + edW, adjNode});
                }

                // again reaching the node with same distance
                else if (dis + edW == dist[adjNode])
                {
                    ways[adjNode] = (ways[node] + ways[adjNode]) % mod;
                }
            }
        }
        return (ways[n - 1] % mod);
    }
};