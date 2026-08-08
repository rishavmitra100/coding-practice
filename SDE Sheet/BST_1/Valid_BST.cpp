// Valid BST
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int val;
    Node *left;
    Node *right;
    Node()
    {
        val = 0;
        left = nullptr;
        right = nullptr;
    }
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
    Node(int x, Node *left, Node *right) : val(x), left(left), right(right) {}
};
class Solution
{
public:
    bool isValid(Node *root)
    {
        return helper(root, -1e9, 1e9);
    }
    bool helper(Node *root, long minvalue, long maxvalue)
    {
        if (root == NULL)
            return true;
        if (root->val >= maxvalue || root->val <= minvalue)
        {
            return false;
        }
        return helper(root->left, minvalue, root->val) && helper(root->right, root->val, maxvalue);
    }
};