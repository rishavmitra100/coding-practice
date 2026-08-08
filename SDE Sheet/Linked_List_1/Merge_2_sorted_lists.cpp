// Merge two sorted lists
#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node()
    {
        data = 0;
        next = NULL;
    }
    Node(int data1)
    {
        data = data1;
        next = NULL;
    }
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }
};
class Solution
{
public:
    Node *mergetwolists(Node *l1, Node *l2)
    {
        if (l1 == NULL)
            return l2;
        if (l2 == NULL)
            return l1;
        if (l1->data > l2->data)
        {
            swap(l1, l2);
        }
        Node *res = l1;
        while (l1 != NULL && l2 != NULL)
        {
            Node *temp = NULL;
            while (l1 != NULL && l1->data <= l2->data)
            {
                temp = l1;
                l1 = l1->next;
            }
            temp->next = l2;
            swap(l1, l2);
        }
        return res;
    }
};
