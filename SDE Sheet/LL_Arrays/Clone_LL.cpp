// Clone a LL with next and random pointers
#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node *random;
    Node()
    {
        data = 0;
        next = NULL;
        random = nullptr;
    }
    Node(int data1)
    {
        data = data1;
        next = NULL;
        random = NULL;
    }
    Node(int data1, Node *next1, Node *random1)
    {
        data = data1;
        next = next1;
        random = random1;
    }
};
void insertCopyInBetween(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        Node *nextElement = temp->next;
        Node *copy = new Node(temp->data);
        copy->next = nextElement;
        temp->next = copy;
        temp = nextElement;
    }
}
void connectRandomPointers(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        Node *copyNode = temp->next;
        if (temp->random)
        {
            copyNode->random = temp->random->next;
        }
        else
        {
            copyNode->random = nullptr;
        }
        temp = temp->next->next;
    }
}
Node *getDeepCopyList(Node *head)
{
    Node *temp = head;
    Node *dummyNode = new Node(-1);
    Node *res = dummyNode;
    while (temp != NULL)
    {
        res->next = temp->next;
        res = res->next;
        temp->next = temp->next->next;
        temp = temp->next;
    }
    return dummyNode->next;
}
Node *cloneLL(Node *head)
{
    insertCopyInBetween(head);
    connectRandomPointers(head);
    return getDeepCopyList(head);
}