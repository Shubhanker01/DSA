// rotate array by k positions
#include <iostream>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
void rotateArrByK(int arr[], int k, int n)
{
    if (n == 0)
        return;
    if (k > n)
    {
        k = k % n;
    }
    // 1st step: reverse entire array
    reverse(arr, arr + n);
    // 2nd step: reverse first k elements
    reverse(arr, arr + k);
    // 3rd step: reverse remaining n-k elements
    reverse(arr + k, arr + n);
}
int main()
{
    int arr[] = {1, 2, 3};
    int k = 1;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Before rotate" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "After rotate" << endl;
    rotateArrByK(arr, k, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}