// Doubly Linked list
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *back;

public:
    Node(int data1, Node *next1, Node *back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};
Node *convert2DLL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void traversal(Node *head)
{
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << " \n";
}
// Deletions
Node *deletehead(Node *head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }
    Node *prev = head;
    head = head->next;

    head->back = nullptr;
    prev->next = nullptr;

    delete prev;
    return head;
}
Node *deletetail(Node *head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }
    Node *tail = head;
    while (tail->next != nullptr)
    {
        tail = tail->next;
    }
    Node *prev = tail->back;
    tail->back = nullptr;
    prev->next = nullptr;
    delete tail;
    return head;
}
Node *deletek(Node *head, int k)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    int cnt = 0;
    Node *temp = head;
    while (temp != nullptr)
    {
        cnt++;
        if (cnt == k)
        {
            break;
        }
        temp = temp->next;
    }
    if (temp == nullptr)
    {
        return head;
    }
    Node *prev = temp->back;
    Node *front = temp->next;
    if (prev == nullptr && front == nullptr)
    {
        return nullptr;
    }
    else if (prev == nullptr)
    {
        return deletehead(head);
    }
    else if (front == nullptr)
    {
        return deletetail(head);
    }
    prev->next = front;
    front->back = prev;

    temp->next = nullptr;
    temp->back = nullptr;
    delete temp;
    return head;
}
// This code will not ask to delete head since it will involve more conditions
void deleteNode(Node *temp)
{

    Node *prev = temp->back;
    Node *front = temp->next;
    if (front == nullptr)
    {
        prev->next = nullptr;
        temp->back = nullptr;
        delete temp;
        return;
    }
    prev->next = front;
    front->back = prev;
    temp->next = temp->back = nullptr;
    delete temp;
}
// Insertions before - head, tail, kth, node
Node *insertbeforehead(Node *head, int val)
{
    Node *newhead = new Node(val, head, nullptr);
    head->back = newhead;
    return newhead;
}
Node *insertbeforetail(Node *head, int val)
{
    if (head->next == nullptr)
    {
        return insertbeforehead(head, val);
    }
    Node *tail = head;
    while (tail->next != nullptr)
    {
        tail = tail->next;
    }
    Node *prev = tail->back;
    Node *newnode = new Node(val, tail, prev);
    prev->next = newnode;
    tail->back = newnode;
    return head;
}
Node *insertbeforekthelement(Node *head, int k, int val)
{
    if (k == 1)
    {
        return insertbeforehead(head, val);
    }
    Node *temp = head;
    int cnt = 0;
    while (temp != nullptr)
    {
        cnt++;
        if (cnt == k)
            break;
        temp = temp->next;
    }
    Node *prev = temp->back;
    Node *newnode = new Node(val, temp, prev);
    prev->next = newnode;
    temp->back = newnode;
    return head;
}
// No need of changing the head here
void insertbeforenode(Node *node, int val)
{
    Node *prev = node->back;
    Node *newnode = new Node(val, node, prev);
    prev->next = newnode;
    node->back = newnode;
}
int main()
{
    vector<int> arr = {2, 5, 8, 7, 4, 6, 3};
    Node *head = convert2DLL(arr);
    // traversal(head);

    // head = deletehead(head);
    // traversal(head);

    // head = deletetail(head);
    // traversal(head);

    // head = deletek(head, 8);
    // traversal(head);

    // deleteNode(head->next);
    // traversal(head);

    // head = insertbeforehead(head, 78);
    // traversal(head);

    // head = insertbeforetail(head, 57);
    // traversal(head);

    // head = insertbeforekthelement(head, 7, 47);
    // traversal(head);

    // insertbeforenode(head->next->next, 45);
    // traversal(head);

    return 0;
}
