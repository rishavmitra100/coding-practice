// Reverse a DLL
/* Method 1:
We can reverse the values of the nodes using a stack
eg: 4 -> 2 -> 3 -> 1
stack: [4,2,3,1]

We will pop the stack elements and place them in the nodes 
pseudo code:
node* temp = head
stack<int> st;
while(temp != nullptr)
{
    st.push(temp->data);
    temp = temp->next
}
temp = head
while(temp != nullptr){
    temp->data = st.top();
    st.pop();
    temp = temp->next;
}
Time complexity -> O(N)

Method 2: Without reversing the data and in just traversal
last = nullptr, current = head;
while(current != nullptr){
    last = current->back
    current->back = current->next
    current->next = last
    current = current->back
}
return last->back;

Time complexity = O(N)
Spac complexity = O(1)
*/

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

Node* reverseDLL(Node* head){
    if(head == nullptr || head->next == nullptr){
        return head;
    }
    Node* prev = nullptr;
    Node* current = head;
    while(current != nullptr){
        prev = current->back;
        current->back = current->next;
        current->next = prev;
        current = current->back;

    }
    return prev->back;
}
Node* convert2DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i = 1; i < arr.size(); i ++){
        Node* temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}
void traversal(Node* head){
    Node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main(){
    vector<int> arr = {3, 5, 2, 7, 0, 8};
    Node* head = convert2DLL(arr);
    head = reverseDLL(head);
    traversal(head);
    return 0;
}