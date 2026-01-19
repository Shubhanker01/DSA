#include <iostream>
using namespace std;

// creating a class
class MyArray
{
private:
    int a[100];
    int length;
    int capacity;
    int currentPosition = 0;

public:
    MyArray(int totalSize)
    {
        length = totalSize;
        capacity = 100;
    }
    // add element at the end of array
    void addElement(int element)
    {
        a[currentPosition] = element;
        currentPosition++;
    }
    // delete element at a given index
    void deleteAt(int index)
    {
        if (index < 0 || index >= length)
        {
            cout << "Invalid Index" << endl;
            return;
        }
        for (int i = index; i < length - 1; i++)
        {
            a[i] = a[i + 1];
        }
        length--;
        currentPosition--;
    }
    // view all elements of array
    void viewElements()
    {
        cout << "Elements of array are:" << endl;
        for (int i = 0; i < length; i++)
        {
            cout << a[i] << endl;
        }
    }
    // insert element at a given index
    void insertAt(int element, int position)
    {
        if (currentPosition >= 100)
        {
            cout << "Array overflow" << endl;
        }
        if (position < 1 || position > currentPosition)
        {
            cout << "Invalid position" << endl;
        }
        for (int i = currentPosition; i >= position; i--)
        {
            a[i] = a[i - 1];
        }
        a[position - 1] = element;
        currentPosition++;
        length++;
    }
    // update element at a position
    void update(int element, int position)
    {
        if (position < 1 || position > currentPosition)
        {
            cout << "Invalid Position" << endl;
            return;
        }
        a[position - 1] = element;
    }
};

int main()
{
    int len;
    cout << "Enter the size of an array" << endl;
    cin >> len;
    cout << "Enter the elements of an array" << endl;
    // creating an object
    MyArray obj(len);
    for (int i = 0; i < len; i++)
    {
        int ele;
        cin >> ele;
        obj.addElement(ele);
    }
    obj.viewElements();
    // obj.deleteAt(2);
    // obj.viewElements();
    obj.insertAt(60, 3);
    obj.viewElements();
    obj.insertAt(8, 10);
    obj.update(11, 1);
    obj.viewElements();
    return 0;
}