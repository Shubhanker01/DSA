// count no of sundays
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int countSundays(string day, int noOfDays)
{
    unordered_map<string, int> dayMap = {
        {"Sun", 0},
        {"Mon", 6},
        {"Tue", 5},
        {"Wed", 4},
        {"Thu", 3},
        {"Fri", 2},
        {"Sat", 1}};
    int dayToFirstSunday = dayMap[day];
    if (noOfDays <= dayToFirstSunday)
    {
        return 0;
    }
    int remainingDays = noOfDays - dayToFirstSunday;
    int completeWeeks = remainingDays / 7;
    return completeWeeks + 1;
}
int main()
{
    string day = "Tue";
    cout << endl;
    int noOfDays = 27;
    cout << countSundays(day, noOfDays) << endl;
    return 0;
}