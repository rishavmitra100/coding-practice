// Serialize and Deserialize BT
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    /* data */
    int val;
    Node *left, *right;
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
class Solution
{
public:
    // serialze
    string serialize(Node *root)
    {
        if (!root)
            return "";
        string s = "";
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            Node *curNode = q.front();
            q.pop();
            if (curNode == NULL)
                s.append("#,");
            else
                s.append(to_string(curNode->val) + ',');
            if (curNode != NULL)
            {
                q.push(curNode->left);
                q.push(curNode->right);
            }
        }
        return s;
    }

    // deserialize
    Node *deserialize(string data)
    {
        if (data.size() == 0)
            return NULL;
        stringstream s(data);
        string str;
        getline(s, str, ',');
        Node *root = new Node(stoi(str));
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            Node *node = q.front();
            q.pop();

            getline(s, str, ',');
            if (str == "#")
            {
                node->left = NULL;
            }
            else
            {
                Node *leftnode = new Node(stoi(str));
                node->left = leftnode;
                q.push(leftnode);
            }
            getline(s, str, ',');
            if (str == "#")
            {
                node->right = NULL;
            }
            else
            {
                Node *rightnode = new Node(stoi(str));
                node->right = rightnode;
                q.push(rightnode);
            }
        }
        return root;
    }
};
