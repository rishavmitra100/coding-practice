// Lowest Common Ancestor in BT
#include <bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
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
    Node *LCA(Node *root, Node *p, Node *q)
    {
        // base case
        if (root == nullptr || root == p || root == q)
        {
            return root;
        }
        Node *left = LCA(root->left, p, q);
        Node *right = LCA(root->right, p, q);
        if (left == nullptr)
        {
            return right;
        }
        else if (right == nullptr)
        {
            return left;
        }
        else
        { // both left and right are not null so we have found our result
            return root;
        }
    }
};