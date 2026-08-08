// Course Schedule 2
// Return the order of doing the tasks and an empty array
// if not possible
#include <bits/stdc++.h>
using namespace std;
class Solution{
    vector<int> findorder(int V, int m, vector<vector<int>> prerequisites){
        vector<int> adj[V];
        for(auto it: prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        int indegree[V] = {0};
        for(int i = 0; i < V; i++){
            for(auto it : adj[i]){
                indegree[it] ++;
            }
        }
        queue<int> q;
        vector<int> topo;
        for(int i = 0; i < V; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node = q.front();
            q.pop();
            topo.push_back(node);
            for(auto it: adj[node]){
                indegree[it] --;
                if(indegree[it] == 0) q.push(it);
            }
        }
        if(topo.size() == V) return topo;
        return {};
    }
};