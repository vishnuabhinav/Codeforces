#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// using the optimal approach to find the middle of the node ;
ListNode* deleteMiddle(ListNode* head) {
    if(head == nullptr || head->next == nullptr) return nullptr;

    ListNode* mid = head;
    ListNode* end = head->next->next;

    while(end != nullptr || end->next != nullptr)
    {
        mid = mid->next;
        end = end->next->next;
    }
    ListNode* delnode = mid->next;
    mid->next = mid->next->next;
    delete delnode;

    return head;
}