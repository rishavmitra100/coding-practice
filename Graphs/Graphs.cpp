#include <bits/stdc++.h>
using namespace std;

//BFS
vector<int> BFS(int v, vector<int> adj[]){
    
    int vis[v] = {0};
    vis[0] = 1;
    queue<int> q;
    vector<int> bfs;
    q.push(0);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        bfs.push_back(node);
        for(auto it : adj[node]){
            if(!vis[it]){
                vis[it] = 1;
                q.push(it);
            }
        }
    }
    return bfs;
}

//DFS
void dfs(int node, vector<int> adj[], int vis[], vector<int> &ls){
    vis[node] = 1;
    ls.push_back(node);
    for (auto it : adj[node]){
        if(!vis[it]){
            dfs(it, adj, vis, ls);
        }
    }
}
vector<int> DFS(int v, vector<int> adj[]){
    int vis[v] = {0};
    int start = 0;
    vector<int> ls;
    dfs(start, adj, vis, ls);
}


int main(){
    int n, m;
    cin >> n >> m;
    // int adj[n+1][n+1];
    // for (int i = 0; i < m; i++){
    //     int u, v;
    //     cin >> u >> v;
    //     adj[u][v] = 1;
    //     adj[v][u] = 1;
    // }

    vector<int> adj[n+1];
    for(int i = 0; i < m; i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }  
    vector<pair<int,int>> adj[n+1]; //for weighted graphs

    
    return 0;
}