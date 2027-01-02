#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int singleNumber(vector<int> &nums)
{
    // map<int, int> mp;
    // for (int i = 0; i < nums.size(); i++)
    // {
    //     mp[nums[i]]++;
    // }
    // for (int i : nums)
    // {
    //     if (mp[i] == 1)
    //         return i;
    // }

    int result = 0;
    for (int i = 0; i < 32; i++)
    {
        int sum = 0;
        for (int j = 0; j < nums.size(); j++)
        {
            sum += ((nums[j] >> i) & 1);
        }
        if (sum % 3 != 0)
        {
            result |= (1 << i);
        }
    }
    return result;
}
int main()
{
    vector<int> nums = {0, 1, 0, 1, 0, 1, 99};
    cout << singleNumber(nums) << endl;
    return 0;
}