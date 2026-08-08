// root to node path
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int val;
    Node *left;
    Node *right;
    Node() : val(0), left(nullptr), right(nullptr) {}
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
    Node(int x, Node *left, Node *right) : val(x), left(left), right(right) {}
};
class Solution
{
public:
    bool getPath(Node *root, vector<int> &arr, int x)
    {
        if (!root)
        {
            return false;
        }
        arr.push_back(root->val);
        if (root->val == x)
        {
            return true;
        }
        if (getPath(root->left, arr, x) || getPath(root->right, arr, x))
        {
            return true;
        }
        arr.pop_back();
        return false;
    }
    vector<int> Solution::solve(Node *A, int B)
    {
        vector<int> arr;
        if (A == NULL)
        {
            return arr;
        }
        getPath(A, arr, B);
        return arr;
    }
};