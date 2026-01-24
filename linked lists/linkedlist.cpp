// creating a linked list
#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    // creating a constructor
    Node(int data, Node *next)
    {
        this->data = data;
        this->next = next;
    }
};

Node *convertArrayToLinkedList(vector<int> &arr)
{
    Node *head = new Node(arr[0], nullptr);
    Node *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *newNode = new Node(arr[i], nullptr);
        mover->next = newNode;
        mover = mover->next;
    }
    return head;
}
int lengthOfLinkedList(Node *head)
{
    int length = 0;
    Node *temp = head;
    while (temp != nullptr)
    {
        length++;
        temp = temp->next;
    }
    return length;
}
int search(Node *head, int value)
{
    Node *temp = head;
    while (temp != nullptr)
    {
        if (temp->data == value)
        {
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}

// deleting value at head
Node *deleteAtHead(Node *head)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}
// deleting value at tail
Node *deleteAtTail(Node *head)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    else if (head->next == nullptr)
    {
        delete head;
        return nullptr;
    }
    else
    {
        Node *temp = head;
        while (temp->next->next != nullptr)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
        return head;
    }
}

// remove at kth position
Node *deleteAtKthPosition(Node *head, int k)
{
    if (head == nullptr)
    {
        return head;
    }
    if (k == 1)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node *temp = head;
    Node *prev = nullptr;
    int count = 0;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
        {
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

// insert at the head of the linked list
Node *insertAtHead(Node *head, int value)
{
    Node *newNode = new Node(value, head);
    return newNode;
}
// insert at the tail of the linked list
Node *insertAtTail(Node *head, int value)
{
    Node *newNode = new Node(value, nullptr);
    if (head == nullptr)
    {
        return newNode;
    }
    Node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}
// insert at kth position
Node *insertAtK(Node *head, int k, int value)
{
    Node *newNode = new Node(value, nullptr);
    // check if k is outside range
    if (k < 1 || k > lengthOfLinkedList(head) + 1)
    {
        return head;
    }
    if (k == 1)
    {
        newNode->next = head;
        return newNode;
    }
    Node *temp = head;
    Node *prev = nullptr;
    int count = 0;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
        {
            prev->next = newNode;
            newNode->next = temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
int main()
{
    cout << endl;
    vector<int> arr = {10, 20, 30, 40, 50};
    Node *head = convertArrayToLinkedList(arr);
    // traversing the linked list
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    // head = deleteAtKthPosition(head, 3);
    // traversing the linked list after deleting at kth position
    // head = insertAtHead(head, 5);
    // head = insertAtTail(head, 60);
    head = insertAtK(head, 5, 34);
    temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    delete head;
    delete temp;
    return 0;
}