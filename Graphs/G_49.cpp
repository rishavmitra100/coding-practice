// Number of operations to make network connected -DSU
#include <bits/stdc++.h>
using namespace std;
class Disjoint_Set
{

public:
    vector<int> parent, rank, size;
    Disjoint_Set(int n)
    {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1, 1);
        for (int i = 0; i <= n; i++)
        {
            parent[i] = i;
        }
    }
    int findUpar(int node)
    {
        if (node == parent[node])
        {
            return node;
        }
        return parent[node] = findUpar(parent[node]);
    }
    void UnionByRank(int u, int v)
    {
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);
        if (ulp_u == ulp_v)
        {
            return;
        }
        else if (rank[ulp_u] < rank[ulp_v])
        {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u])
        {
            parent[ulp_v] = ulp_u;
        }
        else if (rank[ulp_u] == rank[ulp_v])
        {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
    void UnionBySize(int u, int v)
    {
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);
        if (ulp_u == ulp_v)
        {
            return;
        }
        else if (size[ulp_u] < size[ulp_v])
        {
            size[ulp_v] += size[ulp_u];
            parent[ulp_u] = ulp_v;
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
    int Solve(int n, vector<vector<int>> &edge)
    {
        Disjoint_Set ds(n);
        int cntextras = 0;
        for (auto it : edge)
        {
            int u = it[0];
            int v = it[1];
            if (ds.findUpar(u) == ds.findUpar(v))
            {
                cntextras++;
            }
            else
            {
                ds.UnionBySize(u, v);
            }
        }
        int cntC = 0;
        for (int i = 0; i < n; i++)
        {
            if (ds.parent[i] == i)
            {
                cntC++;
            }
        }
        int ans = cntC - 1;
        if (cntextras >= ans)
            return ans;
        return -1;
    }
};