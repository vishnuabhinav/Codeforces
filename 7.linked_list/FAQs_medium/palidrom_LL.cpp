#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// brute: use stack to store them and compair every element;
// TC=O(2n) SC = O(n);
bool isPalindrome(ListNode* head) {
    if(head==nullptr || head->next==nullptr) return true;

    stack<int> st;
    int len=0;

    ListNode* temp = head;
    while(temp!= nullptr)
    {
        st.emplace(temp->val);
        temp = temp->next;
        len++;
    }

    temp = head;
    // compair will n/2th element;
    for(int i=0;i<(len/2);i++)
    {
        if(temp->val != st.top()) return false;
        st.pop();
        temp = temp->next;
    }

    return true;
}

// optimal : reverse the second half of the LL;  compair ; re-reverse it ;
// TC = O(2n) SC = O(1);

// i choose non recursive reversing algo;
ListNode* reverselist(ListNode* head)
{
    if(head == nullptr || head->next==nullptr) return head;
    ListNode* pre = nullptr;
    ListNode* temp = head;
    ListNode* nex = head;

    while(temp !=  nullptr)
    {
        nex = nex->next;

        temp->next = pre;

        pre =  temp;
        temp = nex;
    }

    return pre;
}

bool isPalindrome(ListNode* head) {
    if(head==nullptr || head->next==nullptr) return true;

    // going to middle ;
    ListNode* slow = head;
    ListNode* fast = head->next;         // this decides whether you need the element just before middle or middle ;

    while(fast!= nullptr || fast->next != nullptr )
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode* newhead = reverselist(slow->next);

    ListNode* temp1 = head;
    ListNode* temp2 = newhead;

    while(temp2 != NULL)
    {
        if(temp1->val != temp2->val)
        {
            reverselist(newhead);
            return false ;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    reverselist(newhead);
    return true;
}


// my approach: find the middle and from middle 