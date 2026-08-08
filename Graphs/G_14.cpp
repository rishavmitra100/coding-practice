// Replace o with x
#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    void dfs(int row, int col, vector<vector<int>>& vis, vector<vector<char>>& mat)
    {
        vis[row][col] = 1;
        int n = vis.size();
        int m = vis[0].size();
        int drow[] = {-1, 0, +1, 0};
        int dcol[] = {0, 1, 0, -1};
        for (int i = 0; i < 4; i++)
        {
            int r = row + drow[i];
            int c = col + dcol[i];
            if (r >= 0 && r < n && c >= 0 && c < m && mat[r][c] != 'X' && !vis[r][c])
            {
                
                dfs(r, c, vis, mat);
            }
        }
    }

public:
    vector<vector<char>> fill(int n, int m, vector<vector<char>> mat)
    {
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int j = 0; j < m; j++)
        {
            if (!vis[0][j] && mat[0][j] == 'O')
            {
                dfs(0, j, vis, mat);
            }
            if (!vis[n - 1][j] && mat[n - 1][j] == 'O')
            {
                dfs(n - 1, j, vis, mat);
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (!vis[i][0] && mat[i][0] == 'O')
            {
                dfs(i, 0, vis, mat);
            }
            if (!vis[i][m - 1] && mat[i][m - 1] == 'O')
            {
                dfs(i, m - 1, vis, mat);
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (!vis[i][j] && mat[i][j] == 'O')
                {
                    mat[i][j] = 'X';
                }
            }
        }
        return mat;
    }
};