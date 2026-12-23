#include <iostream>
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

TreeNode *sortedListToBST(ListNode *head)
{
    ListNode *temp = head;
    TreeNode *root;
    while (temp != nullptr)
    {
        cout << temp->val << endl;
        temp = temp->next;
    }
    return root;
}

int main()
{
    ListNode *head = new ListNode(3, new ListNode(4, new ListNode(5, new ListNode(6, NULL))));
    sortedListToBST(head);
}