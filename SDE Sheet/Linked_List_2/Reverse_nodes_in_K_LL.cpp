// Reverse Nodes in K group size of linked list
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
Node *reverselinkedlist(Node *head)
{
    Node *temp = head;
    Node *prev = NULL;
    while (temp != NULL)
    {
        Node *front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
}
Node *getKthNode(Node *temp, int k)
{
    k = k - 1;
    while (temp != NULL && k > 0)
    {
        k--;
        temp = temp->next;
    }
    return temp;
}
Node *kReverse(Node *head, int k)
{
    Node *temp = head;
    Node *prevLast = NULL;
    while (temp != NULL)
    {
        Node *kthnode = getKthNode(temp, k);
        if (kthnode == NULL)
        {
            if (prevLast)
            {
                prevLast->next = temp;
                break;
            }
        }
        Node *nextNode = kthnode->next;
        kthnode->next = NULL;
        reverselinkedlist(temp);
        if (temp == head)
        {
            head = kthnode;
        }
        else
        {
            prevLast->next = kthnode;
        }
        prevLast = temp;
        temp = nextNode;
    }
    return head;
}