// Cycle in directed graph using dfs
#include <bits/stdc++.h>
using namespace std;
class Solutin{
    private:
    bool dfsCheck(int node, vector<int> adj[], int vis[], int pathvis[]){
        vis[node] = 1;
        pathvis[node] = 1;
        // traverse for adjacent nodes
        for(auto it: adj[node]){
            // when the node is not visited
            if(!vis[it]){
                if(dfsCheck(it, adj, vis, pathvis) == true) return true;
            }
            // if the node has been previously visited
            // but it has to be visited on the same path
            else if(pathvis[it]){
                return true;
            }
        }
        pathvis[node] = 0;
        return false;
    }
    public:
    bool isCyclic(int v, vector<int> adj[]){
        int vis[v] = {0};
        int pathvis[v] = {0};
        for (int i =0; i <v; i++){
            if(!vis[i]){
                if(dfsCheck(i, adj, vis, pathvis) == true) return true;
            }
        }
        return false;
    }
};