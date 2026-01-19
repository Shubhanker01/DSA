// even odd delhi pollution problem total fine collected
#include <iostream>
using namespace std;

int totalFineCollected(int arr[], int n, int day, int fine)
{
    int totalFine = 0;
    for (int i = 0; i < n; i++)
    {
        if (day % 2 == 0 && arr[i] % 2 != 0)
        {
            totalFine += fine;
        }
        else if (day % 2 != 0 && arr[i] % 2 == 0)
        {
            totalFine += fine;
        }
    }
    return totalFine;
}

int main()
{
    int arr[] = {5, 2, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int day = 12;
    int fine = 200;
    int result = totalFineCollected(arr, n, day, fine);
    cout << "Total fine collected is: " << result << endl;
    return 0;
}