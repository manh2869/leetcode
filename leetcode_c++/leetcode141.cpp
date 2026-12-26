#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

bool hasCycle(ListNode *head)
{
    return 0;
}

int main()
{
    vector<ListNode *> a;
    ListNode *head = new ListNode(1);
    head->next = new ListNode(2);
    // ListNode *cyc;
    // cyc = head->next;
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    head->next->next->next->next->next = new ListNode(6);
    // head->next->next->next->next->next->next = cyc;

    ListNode *curr = head;

    while (curr != nullptr)
    {
        cout << curr->val << endl;
        a.push_back(curr->next);
        if (find(a.begin(), a.end(), curr->next) != a.end())
        {
            // use turtle and rabbit
            return 1;
        }
        curr = curr->next;
    }

    return 0;
}