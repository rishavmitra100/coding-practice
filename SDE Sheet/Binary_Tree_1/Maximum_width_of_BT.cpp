// Maximum width of BT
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
    int widthOfBT(Node *root)
    {
        if (!root)
        {
            return 0;
        }
        int ans = 0;
        queue<pair<Node *, int>> q;
        q.push({root, 0});
        while (!q.empty())
        {
            int size = q.size();
            int mmin = q.front().second;
            int first, last;
            for (int i = 0; i < size; i++)
            {
                int cur_id = q.front().second - mmin;
                Node *node = q.front().first;
                q.pop();
                if (i == 0)
                {
                    first = cur_id;
                }
                if (i == size - 1)
                {
                    last = cur_id;
                }
                if (node->left)
                {
                    q.push({node->left, cur_id * 2 + 1});
                }
                if (node->right)
                {
                    q.push({node->right, cur_id * 2 + 2});
                }
            }
            ans = max(ans, last - first + 1);
        }
        return ans;
    }
};