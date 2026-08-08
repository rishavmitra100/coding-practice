// Alien dictionary
#include <bits/stdc++.h>
using namespace std;
class Solution
{
private:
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

public:
    string findOrder(string dict[], int N, int K)
    {
        string ans = "";
        vector<int> adj[K];
        for (int i = 0; i < N - 1; i++)
        {
            string s1 = dict[i];
            string s2 = dict[i + 1];
            int len = min(s1.size(), s2.size());
            for (int j = 0; j < len; j++)
            {
                if (s1[j] != s2[j])
                {
                    adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                }
            }
        }
        vector<int> topo = toposort(K, adj);
        for (auto it : topo)
        {
            ans = ans + char(it + 'a');
        }
        return ans;
    }
};