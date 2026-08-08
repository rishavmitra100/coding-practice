// Maximum path sum in binary tree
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
private:
    int maxpath(Node *node, int &maxi)
    {
        if (node == NULL)
        {
            return 0;
        }
        int leftsum = max(0, maxpath(node->left, maxi)); // max(0, ...) to reject negative path sums
        int rightsum = max(0, maxpath(node->right, maxi));
        int maxi = max(maxi, leftsum + rightsum + node->val);
        return (node->val + max(leftsum, rightsum));
    }

public:
    int maxpathsum(Node *root)
    {
        int maxi = INT_MIN;
        maxpath(root, maxi);
        return maxi;
    }
};