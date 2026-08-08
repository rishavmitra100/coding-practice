// Binary tree construction from preorder and
// inorder traversal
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
    Node *buildTree(vector<int> &preorder, vector<int> &inorder)
    {
        map<int, int> inMap;
        for (int i = 0; i < inorder.size(); i++)
        {
            inMap[inorder[i]] = i;
        }
        Node *root = buildTree(preorder, 0, preorder.size() - 1, inorder, 0, inorder.size() - 1, inMap);
        return root;
    }
    Node *buildTree(vector<int> &preorder, int preStart, int preEnd, vector<int> &inorder, int inStart, int inEnd, map<int, int> inMap)
    {
        if (preStart > preEnd || inStart > inEnd)
            return NULL;
        Node *root = new Node(preorder[preStart]);
        int inRoot = inMap[root->val];
        int numsleft = inRoot - inStart;
        root->left = buildTree(preorder, preStart + 1, preStart + numsleft, inorder, inStart, inRoot - 1, inMap);
        root->right = buildTree(preorder, preStart + numsleft + 1, preEnd, inorder, inRoot + 1, inEnd, inMap);
        return root;
    }
};