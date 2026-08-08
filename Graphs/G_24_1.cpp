// Course Schedule 1 
// Return true if the tasks can be completed and false if not
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    bool isPossible(int N, vector<pair<int, int>>& prerequisites){
        vector<int> adj[N];
        for(auto it: prerequisites){
            adj[it.first].push_back(it.second);
        }
        int indegree[N] = {0};
        for(int i = 0; i < N; i++){
            for(auto it : adj[i]){
                indegree[it] ++;
            }
        }
        queue<int> q;
        vector<int> topo;
        for(int i = 0; i < N; i++){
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
        if(topo.size() == N) return true;
        return false;
    }
};