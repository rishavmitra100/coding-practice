// Singly linked list
#include <bits/stdc++.h>
#include <memory>

using namespace std;
class NodeX
{
public:
    int data;
    shared_ptr<NodeX> next;

public:
    NodeX(int data1, shared_ptr<NodeX> next1)
    {
        data = data1;
        next = next1;
    }

public:
    NodeX(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

shared_ptr<NodeX> convertArr2LL(vector<int> &arr)
{
    shared_ptr<NodeX> head = make_shared<NodeX>(arr[0]);
    shared_ptr<NodeX> mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        shared_ptr<NodeX> temp = make_shared<NodeX>(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int lengthofLL(shared_ptr<NodeX> head)
{
    int cnt = 0;
    shared_ptr<NodeX> temp = head;
    while (temp)
    {

        temp = temp->next;
        cnt++;
    }

    return cnt;
}
bool checkifPresent(shared_ptr<NodeX> head, int val)
{
    shared_ptr<NodeX> temp = head;
    while (temp)
    {
        if (temp->data == val)
            return true;
        temp = temp->next;
    }
    return false;
}

void traversal(shared_ptr<NodeX> head)
{
    if (head == nullptr)
        return;
    shared_ptr<NodeX> temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}
// Deletions
shared_ptr<NodeX> removehead(shared_ptr<NodeX> head)
{
    if (head == NULL)
        return head;
    // shared_ptr<NodeX> temp = head;
    head = head->next;

    return head;
}

shared_ptr<NodeX> deleteTail(shared_ptr<NodeX> head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }
    shared_ptr<NodeX> temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = nullptr;
    return head;
}

shared_ptr<NodeX> removek(shared_ptr<NodeX> head, int k)
{
    if (head == NULL)
        return head;
    if (k == 1)
    {
        head = head->next;
        return head;
    }
    int cnt = 0;
    shared_ptr<NodeX> temp = head;
    shared_ptr<NodeX> prev = NULL;
    while (temp)
    {
        cnt++;
        if (cnt == k)
        {
            prev->next = prev->next->next;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

shared_ptr<NodeX> removeElement(shared_ptr<NodeX> head, int element)
{
    if (head == NULL)
        return head;
    if (head->data == element)
    {
        head = head->next;
        return head;
    }

    shared_ptr<NodeX> temp = head;
    shared_ptr<NodeX> prev = NULL;
    while (temp)
    {

        if (temp->data == element)
        {
            prev->next = prev->next->next;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

// Insertions
shared_ptr<NodeX> inserthead(shared_ptr<NodeX> head, int val)
{
    shared_ptr<NodeX> temp = make_shared<NodeX>(val, head);
    return temp;
}

shared_ptr<NodeX> inserttail(shared_ptr<NodeX> head, int val)
{
    if (head == NULL)
    {
        return make_shared<NodeX>(val);
    }
    shared_ptr<NodeX> temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    shared_ptr<NodeX> x = make_shared<NodeX>(val);
    temp->next = x;
    return head;
}

shared_ptr<NodeX> insertatK(shared_ptr<NodeX> head, int val, int k)
{
    if (head == nullptr)
    {
        if (k == 1)
        {
            return make_shared<NodeX>(val);
        }
        else
        {
            return head;
        }
    }
    if (k == 1)
    {
        return make_shared<NodeX>(val, head);
    }
    shared_ptr<NodeX> temp = head;
    int cnt = 0;
    while (temp)
    {
        cnt++;
        if (cnt == k - 1)
        {
            shared_ptr<NodeX> node = make_shared<NodeX>(val, temp->next);
            temp->next = node;
            break;
        }
        temp = temp->next;
    }
    return head;
}

shared_ptr<NodeX> insert_element_before_x(shared_ptr<NodeX> head, int element, int x)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    if (head->data == x)
    {
        shared_ptr<NodeX> node = make_shared<NodeX>(element, head);
        return node;
    }
    shared_ptr<NodeX> temp = head;
    while (temp->next != nullptr)
    {
        if (temp->next->data == x)
        {
            shared_ptr<NodeX> node = make_shared<NodeX>(element, temp->next);
            temp->next = node;
            break;
        }
        temp = temp->next;
    }
    return head;
}
int main()
{
    vector<int> arr = {2, 5, 8, 7, 4, 6, 3};
    shared_ptr<NodeX> head = convertArr2LL(arr);
    traversal(head);
    // head = removehead(head);
    // traversal(head);

    // head = deleteTail(head);
    // traversal(head);

    // head = removek(head, 6);
    // traversal(head);

    // head = removeElement(head, 5);
    // traversal(head);

    // head = inserthead(head, 45);
    // traversal(head);

    // head = inserttail(head, 67);
    // traversal(head);

    // head = insertatK(head, 38, 8);
    // traversal(head);

    // head = insert_element_before_x(head, 42, 2);
    // traversal(head);
}
