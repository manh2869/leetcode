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

void reorderList(ListNode *head)
{
    ListNode *fast = head;
    ListNode *slow = head;
    while (fast->next != nullptr && fast->next->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    ListNode *temp = head;
    ListNode *temp1 = head;
    int i = 1;
    while (temp != nullptr)
    {
        if (i % 2 == 1)
            temp->next=temp1->next->next
    }
}
int main()
{
    ListNode *head = new ListNode(1);
    ListNode *t = head;

    for (int i = 2; i <= 6; i++)
    {
        t->next = new ListNode(i);
        t = t->next;
    }
    reorderList(head);
}