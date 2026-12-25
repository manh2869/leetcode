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

ListNode *partition(ListNode *head, int x)
{
    ListNode *left = new ListNode();
    ListNode *right = new ListNode();
    ListNode *l = left;
    ListNode *r = right;
    while (head != nullptr)
    {
        if (head->val < x)
        {
            left->next = head;
            left = left->next;
        }
        else
        {
            right->next = head;
            right = right->next;
        }
        head = head->next;
    }

    right->next = nullptr;
    left->next = r->next;

    return l->next;
};
int main()
{
    ListNode *head = new ListNode(1, new ListNode(4, new ListNode(3, new ListNode(2, new ListNode(5, new ListNode(2))))));
    partition(head, 3);
}