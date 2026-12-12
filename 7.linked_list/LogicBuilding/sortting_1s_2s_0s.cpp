#include<bits/stdc++.h>
using namespace std;

class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

// brute : use a cnt1, cnt0, and replace with another itteration; 
ListNode* sortListBRUTE(ListNode* &head) {
    ListNode* temp = head ;
    int cnt1=0;
    int cnt2=0;
    int cnt0 = 0;
    while(temp != nullptr)
    {
        if(temp->data == 0) cnt0++;
        else if(temp->data == 1) cnt1++;
        else cnt2++;
        temp = temp->next;
    }

    temp = head;
    while(temp != nullptr)
    {
        if(cnt0--) temp->data =0;
        else if(cnt1--) temp->data =1;
        else if(cnt2--) temp->data =2;
    }

    return head;
}

// optimal : change the links between 
ListNode* sortList(ListNode* head) {
    if(head== nullptr || head->next == nullptr) return head;

    ListNode* head0 = new ListNode(-1);
    ListNode* temp0 = head0;
    ListNode* head1 = new ListNode(-1);
    ListNode* temp1 = head1;
    ListNode* head2 = new ListNode(-1);
    ListNode* temp2 = head2;

    ListNode * temp = head;
    while(temp!= nullptr)
    {
        if( temp->data == 0)
        {
            temp0->next = temp;
            temp0 = temp0->next;
        }
        else if( temp->data == 1)
        {
            temp1->next = temp;
            temp1= temp1->next;
        }
        else if(temp->data == 2)
        {
            temp2->next = temp;
            temp2 = temp2->next;
        }

    }
    temp0->next = (head1->next)? head1->next : head2->next;  // if head1.next is null connct to head2.next;
    temp1->next = head2->next;
    ListNode* anshead = head0->next;

    delete head0;
    delete head1;
    delete head2;

    return anshead;
}

int main()
{

}