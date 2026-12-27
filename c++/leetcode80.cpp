#include <iostream>
#include <vector>

using namespace std;

int removeDuplicates(vector<int> nums)
{
    // cout << &nums << endl;
    return 0;
}
int main()
{
    vector<int> nums = {1, 1, 1, 2, 2, 3};
    for (auto i = &nums[0];; i++)
        cout << i << endl;
    removeDuplicates(nums);
}