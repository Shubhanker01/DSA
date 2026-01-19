// find intersection
#include <iostream>
#include <unordered_set>
using namespace std;

void findIntersection(int *arr1, int n1, int *arr2, int n2)
{
    int result[100];
    int ind = 0;
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                result[ind] = arr1[i];
                ind++;
            }
        }
    }
    cout << "Intersection is:" << endl;
    for (int i = 0; i < ind; i++)
    {
        cout << result[i] << " ";
    }
}

void optimizedFindIntersection(int *arr1, int n1, int *arr2, int n2)
{
    int result[100];
    // store element of 2nd array in unordered set
    unordered_set<int> myset;
    for (int i = 0; i < n2; i++)
    {
        myset.insert(arr2[i]);
    }
    cout << "Intersection is" << endl;
    for (int i = 0; i < n1; i++)
    {
        if (myset.find(arr1[i]) != myset.end())
        {
            cout << arr1[i] << " ";
        }
    }
}
int main()
{
    int arr1[] = {1, 2, 3, 4};
    cout << endl;
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    cout << n1 << endl;
    int arr2[] = {3, 4, 5, 6};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    cout << n2 << endl;
    // findIntersection(arr1, n1, arr2, n2);
    optimizedFindIntersection(arr1, n1, arr2, n2);
    return 0;
}