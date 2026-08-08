//Flood Fill 
#include <bits/stdc++.h>
using namespace std;
class Solution{
    private:
        void dfs(int row, int col, vector<vector<int>>& ans, vector<vector<int>>& image, int iniColor, int newColor, int drow[], int dcol[]){
            ans[row][col] = newColor;
            int n = ans.size();
            int m = ans[0].size();
            for (int i = 0; i < 4; i++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                if (nrow >=0 && nrow < n && ncol >=0 && ncol < m && image[nrow][ncol] == iniColor && ans[nrow][ncol] != newColor) {
                    dfs(nrow, ncol, ans, image, iniColor, newColor, drow, dcol);
                }
            }
        }
    public:
        vector<vector<int>> floodfill(vector<vector<int>>& image, int sr, int sc, int newColor){
            vector<vector<int>> ans = image;
            int iniColor = ans[sr][sc]; 
             int drow[] = {-1, 0, 1, 0};
             int dcol[] = {0, 1, 0, -1};
             dfs(sr, sc, ans, image, iniColor, newColor, drow, dcol);
             return ans;
        }
};