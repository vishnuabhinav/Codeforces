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


//brute : reverse the LL ; add one (use carry) ; again reverse the LL;

// optimal : recursive ; adding the carry while returning ;
int addon(ListNode* head)
{
    if(head == nullptr) return 1;

    int carry = addon(head->next);

    head->val += carry;

    carry = head->val / 10;
    head->val = head->val %10;

    return carry;
}

ListNode *addOne(ListNode *head) {
    int carry = addon(head);
    if(carry != 0)
    {
        ListNode * temp = new ListNode(carry);

        temp->next = head;
        return temp;
    }

    return head;
}

int main()
{
    int n;
    cout<<"enter the no.of digits in number: ";
    cin>>n;

    cout<<"enter the number digitwise: ";

    int k ;
    cin>>k;
    ListNode * head = new ListNode(k);
    ListNode * connect = head;

    for(int i=0;i<n-1;i++)
    {
        cin>>k;
        ListNode * temp = new ListNode(k);
        connect->next = temp;
        connect = temp;
    }
    
    ListNode* temp = head;
    cout<<"the number entered is: ";
    while(temp!= nullptr)
    {
        cout<<temp->val;
        temp = temp->next;
    }

    addOne(head);

    cout<<endl<<"the result after adding one : ";
    temp = head;

    while(temp!= nullptr)
    {
        cout<<temp->val;
        temp = temp->next;
    }

    return 0;
}