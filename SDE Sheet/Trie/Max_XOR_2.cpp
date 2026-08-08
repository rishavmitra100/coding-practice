/*Maximum XOR with an element from array*/
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *links[2];
    Node()
    {
        links[0] = links[1] = nullptr;
    }
    bool containsKey(int bit)
    {
        return links[bit] != NULL;
    }
    Node *get(int bit)
    {
        return links[bit];
    }
    void put(int bit, Node *node)
    {
        links[bit] = node;
    }
};
class Trie
{
private:
    Node *root;

public:
    Trie()
    {
        root = new Node();
    }
    void insert(int num)
    {
        Node *node = root;
        for (int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if (!node->containsKey(bit))
            {
                node->put(bit, new Node());
            }
            node = node->get(bit);
        }
    }
    int getMax(int num)
    {
        Node *node = root;
        int maxNum = 0;
        for (int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if (node->containsKey(1 - bit))
            {
                maxNum = maxNum | (1 << i);
                node = node->get(1 - bit);
            }
            else
            {
                node = node->get(bit);
            }
        }
        return maxNum;
    }
};
vector<int> maxXorQueries(vector<int> &arr, vector<vector<int>> &queries)
{
    sort(arr.begin(), arr.end());
    vector<pair<int, pair<int, int>>> offlineQueries;
    int q = queries.size();
    for (int i = 0; i < q; i++)
    {
        // {ai, {xi, i}}
        offlineQueries.push_back({queries[i][1], {queries[i][0], i}});
    }
    // Qlog Q
    sort(offlineQueries.begin(), offlineQueries.end());
    vector<int> ans(q, 0);
    int ind = 0;
    Trie trie;
    int n = arr.size();
    // O(Q * 32 + N * 32)
    for (int i = 0; i < q; i++)
    {
        int ai = offlineQueries[i].first;
        int xi = offlineQueries[i].second.first;
        int qInd = offlineQueries[i].second.second;
        while (ind < n && arr[ind] <= ai)
        {
            trie.insert(arr[ind]);
            ind++;
        }
        if (ind == 0)
        {
            ans[qInd] = -1;
        }
        else
        {
            ans[qInd] = trie.getMax(xi);
        }
    }
    return ans;
}