#include <bits/stdc++.h>
using namespace std;

class DLLNode
{
public:
    int data;
    DLLNode *prev;
    DLLNode *next;
    DLLNode(int data, DLLNode *prev, DLLNode *next)
    {
        this->data = data;
        this->prev = prev;
        this->next = next;
    }
    DLLNode(int data)
    {
        this->data = data;
        this->prev = nullptr;
        this->next = nullptr;
    }
};

DLLNode *convertArrayToDLL(vector<int> &arr)
{
    DLLNode *head = new DLLNode(arr[0]);
    DLLNode *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        DLLNode *newNode = new DLLNode(arr[i], mover, nullptr);
        mover->next = newNode;
        mover = newNode;
    }

    return head;
}
// deletion at head of dll
DLLNode *deleteAtHead(DLLNode *head)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    DLLNode *temp = head;
    head = head->next;
    temp->next = nullptr;
    head->prev = nullptr;
    delete temp;
    return head;
}
// deletion at the tail of the dll
DLLNode *deleteAtTail(DLLNode *head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }
    DLLNode *temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    DLLNode *temp2 = temp->next;
    temp->next = nullptr;
    temp2->prev = nullptr;
    delete temp2;
    return head;
}
// delete kth element of dll
DLLNode *deleteAtK(DLLNode *head, int k)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    DLLNode *temp = head;
    int count = 0;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
        {
            break;
        }
        temp = temp->next;
    }
    DLLNode *prevNode = temp->prev;
    DLLNode *nextNode = temp->next;
    if (prevNode == nullptr && nextNode == nullptr)
    {
        delete temp;
        return nullptr;
    }
    else if (prevNode == nullptr && nextNode != nullptr)
    {
        head = head->next;
        temp->next = nullptr;
        nextNode->prev = nullptr;
        delete temp;
    }
    else if (prevNode != nullptr && nextNode == nullptr)
    {
        prevNode->next = nullptr;
        temp->prev = nullptr;
        delete temp;
    }
    else
    {
        prevNode->next = temp->next;
        nextNode->prev = temp->prev;
        temp->next = nullptr;
        temp->prev = nullptr;
        delete temp;
    }
    return head;
}
DLLNode *insertAtHead(DLLNode *head, int val){
    DLLNode *newHead = new DLLNode(val,nullptr,head);
    head->prev = newHead;
    return newHead;
}
DLLNode *insertBeforeTail(DLLNode *head,int val){
    DLLNode *temp = head;
    while(temp->next!=nullptr){
        temp = temp->next;
    }
    DLLNode *prev = temp->prev;
    DLLNode *newNode = new DLLNode(val,prev,temp);
    prev->next = newNode;
    temp->prev = newNode;
    return head;
}
DLLNode *insertBeforeK(DLLNode *head,int val,int k){
    if(k==1){
        return insertAtHead(head,val);
    }
    int count = 0;
    DLLNode *temp = head;
    while (temp!=nullptr)
    {
        count++;
        if(count==k){
            break;
        }
        temp=temp->next;
    }
    if(temp->next==nullptr){
        return insertBeforeTail(head,val);
    }
    DLLNode *prev = temp->prev;
    DLLNode *newNode = new DLLNode(val,prev,temp);
    prev->next = newNode;
    temp->prev = newNode;
    return head;
}
void print(DLLNode *head)
{
    DLLNode *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
int main()
{
    cout << endl;
    vector<int> arr = {10, 20, 30, 40, 50};
    DLLNode *head = convertArrayToDLL(arr);
    // traversing dll
    print(head);
    // head = deleteAtK(head,9);
    head = insertBeforeK(head,33,3);
    print(head);
    return 0;
}