// Detect cycle in a directed graph using BFS
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    bool isCyclic(int v, vector<int> adj[])
    {
        int indegree[v] = {0};
        for (int i = 0; i < v; i++)
        {
            for (auto it : adj[i])
            {
                indegree[it]++;
            }
        }
        queue<int> q;
        int cnt = 0;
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
            q.pop();
            cnt++;
            for (auto it : adj[node])
            {
                indegree[it]--;
                if (indegree[it] == 0)
                    q.push(it);
            }
        }
        if (cnt == v)
            return false;
        return true;
    }
};