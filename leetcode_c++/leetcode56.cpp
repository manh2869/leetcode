#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<vector<int>> merge(vector<vector<int>> &intervals)
{
    vector<vector<int>> v = intervals;
    vector<int> a;
    for (int i = 0; i < intervals.size(); i++)
    {
        a.push_back(intervals[i][0]);
    }
    sort(a.begin(), a.end());
    vector<vector<int>> t;
    for (int i = 1; i < intervals.size(); i++)
    {
        if (a[i] < v[i - 1][1])
            cout << i << endl;
    }

    // for (int i : a)
    // {
    //     cout << i << endl;
    // };

    return intervals;
}
int main()
{
    vector<vector<int>> a = {{1, 3}, {2, 6}, {5, 10}, {9, 18}};
    merge(a);
}