// two sum problem
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
vector<int> twoSum(vector<int> &nums, int target)
{
    unordered_map<int, int> map;
    for (int i = 0; i < nums.size(); i++)
    {
        int diff = target - nums[i];
        if (map.find(diff) != map.end())
        {
            return {map[diff], i};
        }
        map[nums[i]] = i;
    }
    return {};
}
int main()
{
    cout << endl;
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    vector<int> res = twoSum(arr, target);
    if (res.empty())
    {
        cout << "Vector empty" << endl;
    }
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    return 0;
}