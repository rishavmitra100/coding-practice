// Identical BT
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
    bool isSameBT(Node *p, Node *q)
    {
        if (p == NULL || q == NULL)
        {
            return (p == q);
        }
        return (p->val == q->val) && isSameBT(p->left, q->left) && isSameBT(p->right, q->right);
    }
};