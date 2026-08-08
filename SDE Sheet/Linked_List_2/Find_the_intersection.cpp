// Find the intersection point of Y Linked List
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
    Node *findIntersection(Node *firsthead, Node *secondhead)
    {
        if (firsthead == NULL || secondhead == NULL)
        {
            return NULL;
        }
        Node *temp1 = firsthead;
        Node *temp2 = secondhead;
        while (temp1 != temp2)
        {
            temp1 = temp1->next;
            temp2 = temp2->next;
            if (temp1 == temp2)
            {
                return temp1;
            }
            if (temp1 == NULL)
            {
                temp1 = secondhead;
            }
            if (temp2 == NULL)
            {
                temp2 = firsthead;
            }
        }
        return temp1;
    }
};