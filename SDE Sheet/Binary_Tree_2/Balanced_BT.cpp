// Balanced BT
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
    bool isBalanced(Node *root)
    {
        return dfsHeight(root) != -1;
    }
    int dfsHeight(Node *node)
    {
        if (node == nullptr)
            return 0;
        int leftHeight = dfsHeight(node->left);
        if (leftHeight == -1)
            return -1;
        int rightHeight = dfsHeight(node->right);
        if (rightHeight == -1)
            return -1;
        if (abs(leftHeight - rightHeight) > 1)
            return -1;
        return max(leftHeight, rightHeight) + 1;
    }
};