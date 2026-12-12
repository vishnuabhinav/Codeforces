#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};


// brute : traverse through one list  and store the complete node in a map;
// then compair with next ;


// optimal : take two pointers and move them ;
// if they reach end move them to the next LL;
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    ListNode* tempa = headA; 
    ListNode* tempb = headB;

    while(tempa != tempb)
    {
        if(tempa == nullptr) tempa = headB;
        if(tempb == nullptr) tempb = headA;

        tempa = tempa->next;
        tempb = tempb->next;
    }

    return tempa;
}