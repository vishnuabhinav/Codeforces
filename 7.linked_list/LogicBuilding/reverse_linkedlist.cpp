#include<bits/stdc++.h>
using namespace std;


struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// brute: store the elements in a stack and then itterate again to change the values;
// this is only reversing the LL with respect to values;

// optimal : changing the connections ;
ListNode* reverseList(ListNode* head) {
    // non recursive way; 
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* nex = head; 
    ListNode* temp = head;
    ListNode* pre = nullptr;

    while(temp != nullptr)
    {
        nex = nex->next;

        temp->next = pre;

        pre = temp;
        temp = nex;
    }

    return pre;
}

// optimal : reccursive way;

ListNode* reverseList(ListNode* head) {
    if(head==nullptr || head->next==nullptr) return head;

    if(head->next->next == nullptr)
    {
        ListNode* newhead = head->next;

        head->next = nullptr;
        newhead->next = head;

        return newhead;
    }

    ListNode* newhead = reverseList(head->next);

    ListNode* nex = head->next;
    nex->next = head;
    head->next = nullptr;

    return newhead;
}