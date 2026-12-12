#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    // the numbers are reversly arranged in the list and we need to add ;
    int carry=0;

    ListNode* temp1 = l1;
    ListNode* temp2 = l2;
    ListNode* dummy = new ListNode();
    ListNode* ans = dummy;

    while(temp1 || temp2 || carry)   // run till one of the temp is null;
    {
        if(temp1 && temp2)
        {
            int sum = temp1->val + temp2->val + carry;
            ListNode* node = new ListNode(sum%10 , nullptr);
            dummy->next = node;
            dummy = dummy->next;
            carry = sum/10;
        }
        else if(temp1)
        {
            int sum = temp1->val + carry;
            ListNode* node = new ListNode(sum%10);
            dummy->next = node;
            dummy = dummy->next;
            carry = sum/10;
        }
        else if(temp2)
        {
            int sum = temp2->val + carry;
            ListNode* node = new ListNode(sum%10);
            dummy->next = node;
            dummy = dummy->next;
            carry = sum/10;
        }
        else if(carry)
        {
            ListNode* node = new ListNode(carry);
            dummy->next = node ;
            dummy = dummy->next;
        }
    }

    return ans->next;

}


//////////////////////////////////////////////// from strivers;

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    // the numbers are reversly arranged in the list and we need to add ;
    int carry=0;

    ListNode* dummy = new ListNode();
    ListNode* temp = dummy;

    while(l1!=NULL || l2!=NULL || carry)   // run till one of the temp is null;
    {
        int sum =0;
        if(l1 != NULL)
        {
            sum += l1->val;
            l1 = l1->next;
        }
        if(l2 != NULL)
        {
            sum += l2->val;
            l2 = l2->next;
        }
        
        sum += carry;
        ListNode* node = new ListNode(sum%10);
        temp->next = node ;
        temp = temp->next;
        carry = sum/10;
    }

    return dummy->next;

}