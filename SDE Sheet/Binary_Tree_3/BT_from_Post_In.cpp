// Binary tree construction from Post order and inorder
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
    Node *buildTree(vector<int> &postorder, vector<int> &inorder)
    {
        map<int, int> inMap;
        for (int i = 0; i < inorder.size(); i++)
        {
            inMap[inorder[i]] = i;
        }
        Node *root = buildTree(postorder, 0, postorder.size() - 1, inorder, 0, inorder.size() - 1, inMap);
        return root;
    }
    Node *buildTree(vector<int> &postorder, int postStart, int postEnd, vector<int> &inorder, int inStart, int inEnd, map<int, int> &inMap)
    {
        if (postStart > postEnd || inStart > inEnd)
        {
            return NULL;
        }
        Node *root = new Node(postorder[postStart]);
        int inRoot = inMap[postorder[postStart]];
        int numsleft = inRoot - inStart;
        root->left = buildTree(postorder, postStart, postStart + numsleft - 1, inorder, inStart, inRoot - 1, inMap);
        root->right = buildTree(postorder, postStart + numsleft, postEnd - 1, inorder, inRoot + 1, inEnd, inMap);
        return root;
    }
};