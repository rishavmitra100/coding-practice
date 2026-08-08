// Floor in BST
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
int floorBST(Node *root, int key)
{
    int floor = -1;
    while (root)
    {
        if (root->val == key)
        {
            floor = root->val;
            return floor;
        }
        if (root->val > key)
        {
            root = root->left;
        }
        else if (root->val < key)
        {
            floor = root->val;
            root = root->right;
        }
    }
    return floor;
}