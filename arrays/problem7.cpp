// combination sum problem
#include <iostream>
#include <vector>
using namespace std;

void helper(vector<int> &candidates, vector<int> &arr, int index, int sum, int target, vector<vector<int>> &result)
{
    if (sum == target)
    {
        result.push_back(arr);
        return;
    }
    if (sum > target || index == candidates.size())
    {
        return;
    }
    arr.push_back(candidates[index]);
    helper(candidates, arr, index, sum + candidates[index], target, result);
    arr.pop_back();
    helper(candidates, arr, index + 1, sum, target, result);
}
vector<vector<int>> combinationSum(vector<int> &candidates, int target)
{
    vector<vector<int>> result;
    vector<int> current;
    helper(candidates, current, 0, 0, target, result);
    return result;
}
int main()
{
    cout << endl;
    vector<int> arr = {2, 3, 6, 7};
    int target = 7;
    vector<vector<int>> res = combinationSum(arr, target);
    if (res.empty())
    {
        cout << "vector empty" << endl;
    }
    for (int i = 0; i < res.size(); i++)
    {
        for (int j = 0; j < res[i].size(); j++)
        {
            cout << res[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}