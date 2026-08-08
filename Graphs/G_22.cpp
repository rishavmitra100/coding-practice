// Kahn' algorithm
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
// Works for multiple components as well
    vector<int> toposort(int v, vector<int> adj[])
    {
        int indegree[v] = {0};
        for (int i = 0; i < v; i++)
        {
            for (auto it : adj[i])
            {
                indegree[it]++;
            }
        }
        vector<int> topo;
        queue<int> q;
        for (int i = 0; i < v; i++)
        {
            if (indegree[i] == 0)
            {
                q.push(i);
            }
        }
        while (!q.empty())
        {
            int node = q.front();
            topo.push_back(node);
            q.pop();
            // node is in your topo sort so please
            // remove it from the indegree
            for (auto it : adj[node])
            {
                indegree[it]--;
                if (indegree[it] == 0)
                    q.push(it);
            }
        }
        return topo;
    }
};