// BST iterator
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
class BST_Iterator
{
public:
    stack<Node *> st;
    BST_Iterator(Node *root)
    {
        pushAll(root);
    }
    bool hasNext()
    {
        return !st.empty();
    }
    int next()
    {
        Node *temp = st.top();
        st.pop();
        pushAll(temp->right);
        return temp->val;
    }
    void pushAll(Node *node)
    {
        while (node)
        {
            st.push(node);
            node = node->left;
        }
    }
};