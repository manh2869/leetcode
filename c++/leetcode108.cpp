#include <iostream>
#include <vector>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode *recursion(int l, int r, vector<int> nums)
{
    if (l > r)
        return nullptr;
    int mid = (l + r) / 2;
    TreeNode *root = new TreeNode(nums[mid]);
    root->left = recursion(l, mid - 1, nums);
    root->right = recursion(mid + 1, r, nums);
    return root;
}

TreeNode *sortedArrayToBST(vector<int> &nums)
{
    // TreeNode *root = new TreeNode();
    return recursion(0, nums.size() - 1, nums);
}
int main()
{
    vector<int> nums = {-10, -3, 0, 5, 9};
    sortedArrayToBST(nums);
}