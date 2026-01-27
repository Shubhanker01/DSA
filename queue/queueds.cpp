// implement queue using arrays
#include <iostream>
using namespace std;

class queueDS
{
public:
    int arr[100];
    int size;
    int front;
    int rear;
    int currentSize;
    queueDS()
    {
        size = 100;
        front = -1;
        rear = -1;
        currentSize = 0;
    }
    void enqueue(int x)
    {
        if (currentSize == size)
        {
            cout << "Queue overflow" << endl;
        }
        else
        {
            rear = (rear + 1) % size;
            arr[rear] = x;
            if (front == -1)
            {
                front = rear;
            }
            currentSize++;
        }
    }
    int dequeue()
    {
        if (currentSize == 0)
        {
            return -1;
        }
        else
        {
            int val = arr[front];
            if (front == rear)
            {
                front = -1;
                rear = -1;
                currentSize = 0;
            }
            else
            {
                front = (front + 1) % size;
                currentSize--;
            }
            return val;
        }
    }
    int peek()
    {
        if (currentSize == 0)
        {
            return -1;
        }
        else
        {
            return arr[front];
        }
    }
}; 
int main()
{
    queueDS q = queueDS();
    q.enqueue(12);
    q.enqueue(15);
    q.enqueue(18);
    cout << q.peek() << endl;
    q.dequeue();
    q.dequeue();
    q.enqueue(20);
    cout << q.peek() << endl;
    return 0;
}