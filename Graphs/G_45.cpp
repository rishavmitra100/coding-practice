// Prim's Algorithm
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int spanning_tree(int V, vector<vector<int>> adj[])
    {
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>, greater<pair<int, int>>>
            pq;
        vector<int> vis(V, 0);
        // The question only asks for the minimum sum
        // {wt, node}
        pq.push({0, 0});
        int sum = 0;
        // E
        while (!pq.empty())
        {
            // log E
            auto it = pq.top();
            pq.pop();
            int node = it.second;
            int wt = it.first;
            if (vis[node] == 1)
            {
                continue;
            }
            // add it to the MST
            vis[node] = 1;
            sum = sum + wt;
            // E log E
            for (auto it : adj[node])
            {
                int adjNode = it[0];
                int edge_weight = it[1];
                if (!vis[adjNode])
                {
                    pq.push({edge_weight, adjNode});
                }
            }
        }
        return sum;
        // E log E + E log E
        // E log E
    }
};