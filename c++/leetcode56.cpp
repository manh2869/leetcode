#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<vector<int>> merge(vector<vector<int>> &intervals)
{
    vector<vector<int>> result;
    sort(intervals.begin(), intervals.end());
    for (vector<int> i : intervals)
    {
        if (result.empty())
        {
            result.push_back(i);
            continue;
        }

        if (result.back()[1] >= i[0])
            result.back()[1] = max(i[1], result.back()[1]);
        else
            result.push_back(i);
    }

    return result;
}
int main()
{
    vector<vector<int>> a = {{1, 3}, {2, 6}, {5, 10}, {9, 18}};
    merge(a);
}