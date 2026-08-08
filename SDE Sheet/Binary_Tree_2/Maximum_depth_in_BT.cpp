// maximum depth in binary tree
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
    int maxdepth(Node *root)
    {
        if (root == NULL)
        {
            return 0;
        }
        int lh = maxdepth(root->left);
        int rh = maxdepth(root->right);

        return 1 + max(lh, rh);
    }
};