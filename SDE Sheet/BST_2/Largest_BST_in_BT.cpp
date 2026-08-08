// Size of the largest BST in a Binary Tree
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
    Node(int x)
    {
        val = x;
        left = nullptr;
        right = nullptr;
    }
    Node(int x, Node *left, Node *right)
    {
        val = x;
        this->left = left;
        this->right = right;
    }
};
class NodeValue
{
public:
    int maxNode, minNode, maxSize;
    NodeValue(int minNode, int maxNode, int maxSize)
    {
        this->maxNode = maxNode;
        this->minNode = minNode;
        this->maxSize = maxSize;
    }
};
class Solution
{
private:
    NodeValue largestBSTSubtreeHelper(Node *root)
    {
        // An empty tree is a BST of size 0
        if (!root)
        {
            return NodeValue(INT_MAX, INT_MIN, 0);
        }
        // Get values from left and right subtree of current tree
        auto left = largestBSTSubtreeHelper(root->left);
        auto right = largestBSTSubtreeHelper(root->right);
        // Current node is greater than max in left and smaller than min in right
        // it is a BST
        if (left.maxNode < root->val && root->val < right.minNode)
        {
            return NodeValue(min(root->val, left.minNode), max(root->val, right.maxNode), left.maxSize + right.maxSize + 1);
        }
        return NodeValue(INT_MIN, INT_MAX, max(left.maxSize, right.maxSize));
    }

public:
    int largestBSTSubtree(Node *root)
    {
        return largestBSTSubtreeHelper(root).maxSize;
    }
};