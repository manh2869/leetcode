#include <iostream>
#include <vector>
using namespace std;
vector<int> searchRange(vector<int> &nums, int target)
{
    vector<int> v;
    int l = 0, k = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == target)
        {
            l = i;
            k = i;
            break;
        }
    }
    while (nums[l] == nums[k])
    {
        k++;
    }
    // cout << l << "  " << k << endl;
    v.push_back(l);
    v.push_back(k);
    return v;
}
int main()
{
    vector<int> nums = {5, 7, 7, 8, 8, 8, 8, 8, 8, 10};
    int target = 8;
    searchRange(nums, target);
}