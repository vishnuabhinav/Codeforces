#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};

// (own) brute: travell to get size; then to reach middle

// (own) optimal: keep a fast and a slow pointers . make the fast pointer move double;
ListNode* middleOfLinkedList(ListNode* head) {
    if (head==nullptr || head->next == nullptr) return head;
    ListNode* middle = head;
    ListNode* end = head;


    while(end != nullptr && end->next != nullptr)
    {
        middle = middle ->next;
        end = end->next->next;
    }

    return middle;
}