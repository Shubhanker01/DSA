#include <iostream>
using namespace std;

void shiftZeroesToEnd(int *arr, int length)
{
    int count = 0;
    for (int i = 0; i < length; i++)
    {
        if (arr[i] != 0)
        {
            arr[count] = arr[i];
            count++;
        }
    }
    while (count < length)
    {
        arr[count] = 0;
        count++;
    }
}
int main()
{
    int arr[] = {4, 5, 0, 1, 9, 0, 5, 0};
    int length = sizeof(arr) / sizeof(arr[0]);
    // before  sorting
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
    shiftZeroesToEnd(arr, length);
    // after sorting
    cout << endl;
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}