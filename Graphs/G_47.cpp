// Kruskal algorithm
#include <bits/stdc++.h>
using namespace std;
class Disjoint_Set
{
    vector<int> rank, parent, size;

public:
    Disjoint_Set(int n)
    {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++)
        {
            parent[i] = i;
            size[i] = 1;
        }
    }
    int findUPar(int node)
    {
        if (node == parent[node])
        {
            return node;
        }
        return parent[node] = findUPar(parent[node]);
    }
    void UnionbyRank(int u, int v)
    {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v)
        {
            return;
        }
        if (rank[ulp_u] < rank[ulp_v])
        {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_u] > rank[ulp_v])
        {
            parent[ulp_v] = ulp_u;
        }
        else if (rank[ulp_u] == rank[ulp_v])
        {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
    void Unionbysize(int u, int v)
    {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v)
            return;
        if (size[ulp_u] < size[ulp_v])
        {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else
        {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
class Solution
{
public:
    int spanningTree(int V, vector<vector<int>> adj[])
    {
        // 1- 2 wt = 5
        // 1 -> (2, 5)
        // 2 -> (1, 5)
        // 5, 1, 2
        // 5, 2, 1
        vector<pair<int, pair<int, int>>> edges;
        // O(N + E)
        for (int i = 0; i < V; i++)
        {
            for (auto it : adj[i])
            {
                int node = i;
                int adjnode = it[0];
                int wt = it[1];
                edges.push_back({wt, {node, adjnode}});
            }
        }
        // O(M log M)
        sort(edges.begin(), edges.end());
        Disjoint_Set ds(V);
        int mstwt = 0;
        // M x 4 x alpha x 2
        for (auto it : edges)
        {
            int u = it.second.first;
            int v = it.second.second;
            int wt = it.first;
            if (ds.findUPar(u) != ds.findUPar(v))
            {
                mstwt += wt;
                ds.Unionbysize(u, v);
            }
        }
        return mstwt;
    }
};