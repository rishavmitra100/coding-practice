// Check if a LL is palindrome or not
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
bool isPalindrome(Node *head)
{
    if (head == NULL || head->next == NULL)
    {
        return true;
    }
    Node *slow = head;
    Node *fast = head;
    while (fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node *newhead = reverselinkedlist(slow->next);
    Node *first = head;
    Node *second = newhead;
    while (second != NULL)
    {
        if (first->data != second->data)
        {
            reverselinkedlist(newhead);
            return false;
        }
        first = first->next;
        second = second->next;
    }
    reverselinkedlist(newhead);
    return true;
}
