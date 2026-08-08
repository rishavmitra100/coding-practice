// Cycle using BFS
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
    bool detect(int src, vector<int> adj[], int vis[])
    {
        vis[src] = 1;
        queue<pair<int, int>> q;
        q.push({src, -1});
        while (!q.empty())
        {
            int parent = q.front().second;
            int node = q.front().first;
            q.pop();
            for (auto adjnode : adj[node])
            {
                if (!vis[adjnode])
                {
                    vis[adjnode] = 1;
                    q.push({adjnode, node});
                }
                else if (parent != adjnode)
                {
                    return true;
                }
            }
        }
        return false;
    }

public:
    bool isCycle(int v, vector<int> adj[])
    {
        int vis[v] = {0};
        //takes care of components
        for (int i = 0; i < v; i++)
        {
            if (!vis[i])
            {
                if (detect(i, adj, vis) == true)
                {
                    return true;
                }
            }
        }
        return false;
    }
};