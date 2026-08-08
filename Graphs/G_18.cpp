// Bipartite graph
#include <bits/stdc++.h>
using namespace std;
class Solution{
    private:
    bool dfs(int node, int col, int color[], vector<int> adj[]){
        color[node] = col;
        for(auto it: adj[node]){
            if(color[it] == -1){
                if(dfs(it, (col+1)%2, color, adj) == false) return false;
            }
            else if(color[it] == color[node]){
                return false;
            }
        }
        return true;
    }
    public:
    bool isBipartite(int v, vector<int> adj[]){
        int color[v];
        int col = 0;
        for (int i = 0; i <v; i++) color[i] = -1;
        for(int i= 0; i < v; i++){
            if(color[i] == -1){
                if(dfs(i, col, color, adj) == false) return false;
            }
        }
        return true;
    }
};