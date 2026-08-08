#include <bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int, vector<int>, greater<int>>pq;
    set<int> s;
    s.insert(5);
    unordered_set<int> us;
    map<string, int> mp;
    mp["Alice"] = 90;
    for(auto x: mp){
        cout << x.first<< " ";
        cout << x.second<< endl;
    }
    vector<int> v;
    sort(v.begin(), v.end());
    // dfs
    int N;
    vector<int> adj[N];
    bool vis[N];
    void dfs(int node){
        vis[node] = true;
        for(int child: adj[node]){
            if(!vis[child]){
                dfs(child);
            }
        }
    }
    // bfs
    void bfs(int src){
        queue<int> q;
        q.push(src);
        vis[src] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int child: adj[node]){
                if(!vis[child]){
                    vis[child] = true;
                    q.push(child);
                }

            }
        }
    }
    // Bubble sort
    void bubblesort(vector<int>&arr){
        int n = arr.size();
        for(int i = 0; i < n - 1; i++){
            for(int j= 0; j < n-i-1;j++){
                if(arr[j] > arr[j + 1]){
                    swap(arr[j], arr[j  + 1]);
                }
            }
        }
    }
    // selection sort
    void selectionsort(vector<int> &arr){
        int n = arr.size();
        for(int i = 0; i < n - 1;i++){
            int mini = i;
            for(int j = i + 1; j < n; j++){
                if(arr[j] < arr[mini])
                    mini = j;
            }
            swap(arr[i], arr[mini]);
        }
    }

    // 
    void insertionsort(vector<int> &arr){
        int n = arr.size();
        for(int i = 1; i < n; i++){
            int key = arr[i];
            int j = i - 1;
            while(j >= 0 && arr[j] > key){
                arr[j + 1] = arr[j];
                j --;
            }
            arr[j + 1] = key;
        }
    }

    // mergesort
    void merge(vector<int>& arr, int low, int high, int mid){
        vector<int> temp;
        int left = low;
        int right = mid + 1;
        while(left <= mid && right <= high){
            if(arr[left] <= arr[right]){
                temp.push_back(arr[left ++]);
            }
            else{
                temp.push_back(arr[right ++]);
            }
        }
        while (left <= mid){
            temp.push_back(arr[left++]);
        }
        while(right<=high){
            temp.push_back(arr[right++]);

        }
        for(int i= low; i <= high;i++){
            arr[i] = temp[i - low];
        }
    }
    void mergersort(vector<int>&arr, int low, int high){
        if(low >= high){
            return;
        }
        int mid = (low + high) / 2;
        mergersort(arr, low, mid);
        mergersort(arr, mid + 1, high);
        merge(arr, low, high, mid);
    }
    return 0;
}