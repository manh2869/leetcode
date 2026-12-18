#include <iostream>
#include <vector>
using namespace std;
int searchRange(vector<int> &nums, int target)
{

    // vector<int> v;
    int l = 0, r = nums.size();
    int mid = (l + r) / 2;
    while (l < r)
    {
        if (nums[mid] == target)
            return mid;
        if (nums[mid] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid;
        }
        mid = (l + r) / 2;
    }

    return -1;
}
int main()
{
    vector<int> nums = {5, 7, 7, 8, 8, 8, 8, 8, 8, 9, 10, 12, 32, 56, 323};
    int target = 32;
    cout << searchRange(nums, target) << endl;
}