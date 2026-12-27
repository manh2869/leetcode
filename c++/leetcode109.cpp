#include <iostream>
#include <vector>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode *recursion(int l, int r, vector<int> &nums)
{
    if (l > r)
        return nullptr;
    int mid = (l + r) / 2;
    TreeNode *root = new TreeNode(nums[mid]);
    root->left = recursion(0, mid - 1, nums);
    root->left = recursion(mid + 1, r, nums);
    return root;
}

TreeNode *sortedListToBST(ListNode *head)
{
    ListNode *temp = head;
    vector<int> nums;
    int i = 0;
    while (temp != nullptr)
    {
        nums.push_back(temp->val);
        cout << nums[i] << endl;
        i++;
        temp = temp->next;
    }

    // return recursion(0, nums.size() - 1, nums);
}

int main()
{
    ListNode *head = new ListNode(3, new ListNode(4, new ListNode(5, new ListNode(6, new ListNode(7, nullptr)))));
    sortedListToBST(head);
}