// Remove the nth node from the end of the Linked list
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
    Node(int x)
    {
        data = x;
        next = NULL;
    }
    Node(int x, Node *next1)
    {
        data = x;
        next = next1;
    }
};
Node *removeNthnode(Node *head, int k)
{
    Node *fast = head;
    Node *slow = head;
    for (int i = 0; i < k; i++)
    {
        fast = fast->next;
    }
    if (fast == NULL)
    {
        Node *delnode = head;
        head = head->next;
        free(delnode);
        return head;
    }
    while (fast->next != NULL)
    {
        fast = fast->next;
        slow = slow->next;
    }
    Node *delnode = slow->next;
    slow->next = slow->next->next;
    free(delnode);
    return head;
}
