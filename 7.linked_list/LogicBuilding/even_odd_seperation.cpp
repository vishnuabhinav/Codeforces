#include<bits/stdc++.h>
using namespace std;


struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
ListNode* oddEvenListBRUTE(ListNode* head) {
    // storing in a array and replacing them ;
    if(head == nullptr || head->next==nullptr || head->next->next==nullptr) return head;
    vector<int> arr;
    ListNode* temp = head;

    while(temp!= nullptr)
    {
        arr.push_back(temp->val);
        temp = temp->next->next;
    }

    temp = head->next;

    while(temp!= nullptr)
    {
        arr.push_back(temp->val);
        temp = temp->next->next;
    }

    temp = head;
    int i=0;
    while(temp!= nullptr)
    {
        temp->val = arr[i++];
    }

    return head;
}

ListNode* oddEvenList(ListNode* head)
{
    // cutting and attaching the links;
    if(head == nullptr || head->next==nullptr || head->next->next==nullptr) return head;

    ListNode* otemp = head;
    ListNode* etemp = head->next;
    ListNode* evenhead = head->next;

    while(etemp != nullptr && etemp->next != nullptr)
    {
        otemp->next = otemp->next->next;
        etemp->next = etemp->next->next;

        otemp = otemp->next;
        etemp = etemp->next;
    }

    otemp->next = evenhead;

    return head ;
}