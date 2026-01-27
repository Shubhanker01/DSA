// implement stack using arrays
#include <iostream>
using namespace std;

class stackImp
{
public:
    int arr[100];
    int top;
    stackImp()
    {
        top = -1;
    }
    void push(int x)
    {
        if (top == 99)
        {
            cout << "Stack Overflow" << endl;
        }
        else
        {
            top++;
            arr[top] = x;
        }
    }
    int pop()
    {
        if (top == -1)
        {
            return -1;
        }
        else
        {
            return arr[top--];
        }
    }
    int peek()
    {
        if (top == -1)
        {
            return -1;
        }
        return arr[top];
    }
};
int main()
{
    stackImp st;
    st.push(12);
    st.push(15);
    cout << st.peek() << endl;
    st.pop();
    cout << st.peek() << endl;
    return 0;
}