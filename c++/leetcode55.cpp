#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canJump(vector<int> &nums)
{
    int m = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (i > m)
            return false;
        m = max(m, nums[i] + i);
    }
    return true;
}
int main()
{
    vector<int> v{5, 4, 3, 2, 1, 0, 1};
    cout << canJump(v) << endl;
    return 0;
}