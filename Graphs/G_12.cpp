//Cycle by DFS
#include <bits/stdc++.h>
using namespace std;
class Solution {
    private:
        bool dfs(int node, int parent, int vis[], vector<int> adj[]){
            vis[node] = 1;
            for (auto it: adj[node]){
                if (!vis[it]){
                    if(dfs(it, node, vis, adj) == true) return true;
                }
                else if(it != parent){
                    return true;
                }
            }
            return false;
        }
    public:
        bool isCycle(int v, vector<int> adj[]){
            int vis[v] = {0};
            //takes care of components
            for (int i = 0; i < v; i++){
                if(!vis[i]){
                    if(dfs(i, -1, vis, adj) == true) return true;
                }
            }
            return false;
        }
};