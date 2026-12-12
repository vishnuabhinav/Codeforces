#include<bits/stdc++.h>
using namespace std;

// defining the linked list;
class Node
{
    public: 
    int data ;
    Node* next;

    public: 
    Node(int data1, Node* next1)
    {
        data = data1;
        next = next1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

// to return middle of the linked list;
Node* middleOFll(Node* head)
{
    if(head==NULL || head->next==NULL) return NULL;
    //first find the no.of elements in the LL;
    Node* temp = head;
    int cnt =1;
    while(temp->next != nullptr)
    {
        temp = temp->next;
        cnt ++;
    }
    // now cnt have no.of elements 
    // if cnt is even then return second mid element;
    int req = (cnt/2) + 1;

    temp = head;
    while(temp->next != nullptr)
    {
        req--;
        if(req==0) return temp;
        temp = temp->next;
    }
    return temp;
}

// finding middle with two pointers and in only one itteration ;
//Tortoise and Hare algorithm : slow and fast pointers;
Node* middle_LL(Node* head)
{
    if (head==NULL || head->next==NULL) return NULL;
    // forming two pointers one is fast and another is slow;
    Node* fast = head;
    Node* slow = head;
    
    while(fast->next->next != nullptr && fast->next != nullptr)
    {
        fast = fast->next->next;
        slow = slow->next;
    }

    return slow;
}

