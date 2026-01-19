#include <iostream>
using namespace std;

int countPriorElementsLess(int *arr, int n)
{
    int count = 1;
    int j = 1;
    if (n == 1)
    {
        return 1;
    }
    while (j < n)
    {
        bool isLesser = true;
        for (int i = 0; i < j; i++)
        {
            if (arr[i] > arr[j])
            {
                isLesser = false;
                break;
            }
        }
        if (isLesser == true)
        {
            count++;
        }
        j++;
    }
    return count;
}

int countPriorElementsOptimized(int *arr, int n)
{
    int count = 1;
    int maxSoFar = arr[0];
    for (int j = 1; j < n; j++)
    {
        if (arr[j] > maxSoFar)
        {
            count++;
            maxSoFar = arr[j];
        }
    }
    return count;
}
int main()
{
    int arr[] = {5, 7, 4, 8, 2, 9};
    cout << endl;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << countPriorElementsLess(arr, n) << endl;
    cout << countPriorElementsOptimized(arr, n) << endl;
    return 0;
}