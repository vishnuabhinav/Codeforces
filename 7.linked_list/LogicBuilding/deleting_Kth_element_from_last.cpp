#include<bits/stdc++.h>
using namespace std;


struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


// brute : 1. calculate the length ; 2. again traverse to delete;


// optimal: set the fast and slow pointers ;
ListNode* removeNthFromEnd(ListNode* head, int k) {

    if(head== nullptr || (head->next == nullptr && k==1)) return nullptr;
    ListNode* slow = head;
    ListNode* fast = head;

    for(int i =0;i<k;i++)
    {
        fast = fast->next;
    }

    if(fast == nullptr ) return head->next;

    while(fast->next != nullptr)
    {
        fast = fast->next;
        slow = slow->next;
    }

    // now slow.next is to be removed;
    ListNode * del = slow->next;
    slow->next = del->next;

    del->next = nullptr;
    delete del;

    return head;
}
