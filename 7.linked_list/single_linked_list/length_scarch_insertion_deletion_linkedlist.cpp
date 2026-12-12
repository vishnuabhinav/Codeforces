#include<bits/stdc++.h>
using namespace std;

// first defining the class / structure ;
class ListNode{
    public:
    int data;
    ListNode* next;

    public:
    ListNode(int data1, ListNode* next1)
    {
        data = data1;
        next = next1;
    }

    public:
    ListNode(int data1)
    {
        data = data1;
        next = nullptr;    // now we can ignore the argument "nullptr" in the main fuction ;
    }
};

//now to find the length of the ll 
// we return int and input is a linkedlist head 
int lengthOFLL( ListNode* head)
{
    // the head is already ready ;
    // use temp node pointer to traverse through the array ;
    ListNode * temp = head;
    
    int cnt = 0; // counter;

    // loop to traverse till the temp reaches the null pointer;
    while ( temp )
    {
        cnt++;   //counting ;
        temp = temp->next;     // changing the pointer to the next element
    }

    return cnt;
}

//scarch in the LL
// return bool type ;
bool scarchinLL( ListNode* head , int key)
{
    // scarching by traversing throught the linked list ;
    ListNode * temp = head;

    while(temp)
    {
        //scarching ;
        if(temp->data == key) return true;

        // changing to the next pointer ;
        temp = temp->next ;
    }

    return false;
}

//////////////////////// insertion  ////////////////////
//insertion of head;
ListNode* insertionOfHead( ListNode* head , int x)
{
    // create a new node with its pointer newnode and next pointer is head of the given LL;
    ListNode * newnode = new ListNode(x , head);

    return newnode;
}

//insertion of tail ;
ListNode * insersionOFTail(ListNode * head , int k)
{
    // define a temp pointer 
    ListNode * temp = head;
    
    // go till end of the LL
    while(temp->next != nullptr)
    {
        temp = temp->next;
    }

    // now the temp is at the last position 
    ListNode * newnode = new ListNode(k);     //node created;
    temp->next = newnode;

    return head;
}

// we can also do these without pre pointer but i used it ;

ListNode * insertionATkpoisition(ListNode * head , int x , int k)
{
    // check the edge case;
    if(head == nullptr)
    {
        if( x == 1) 
        {
            return new ListNode(k);
        }
        else return head;
    }

    // if k is 1;
    if(x==1) 
    {
        return new ListNode(k , head) ;
    }

    ListNode * temp = head;
    int cnt =1;
    ListNode * pre = nullptr;

    // loop till the kth position;
    while(temp != nullptr)
    {
        // at kth position;
        if(cnt == x)
        {
            // pre connected to new ; new connected to temp;
            ListNode* newnode = new ListNode(k , temp);
            pre->next = newnode;
        }
        cnt++;
        pre = temp;
        temp = temp->next;
    }

    return head;
}

ListNode * insertbeforeValue(ListNode * head , int x , int k)
{
    // check the edge case;
    if(head == nullptr)
    {
        return head;
    }

    // if k is 1;
    if(head->data == x) 
    {
        return new ListNode(k , head) ;
    }

    ListNode * temp = head;
    ListNode * pre = nullptr;

    // loop till the kth position;
    while(temp != nullptr)
    {
        if(temp->data == k)
        {
            // pre connected to new ; new connected to temp;
            ListNode* newnode = new ListNode(k , temp);
            pre->next = newnode;
        }
        pre = temp;
        temp = temp->next;
    }

    return head;
}

/////////////////////////////  delete /////////////////////////
// delete head;
ListNode* deleteHead( ListNode* head)
{
    // move the head and free the space;
    ListNode * temp = head;
    head = head ->next;
    delete temp;
    return head;
}

// delete tail;
ListNode * deleteTail( ListNode * head)
{
    //edge case; if its null LL or it only has one element;
    if(head == nullptr || head->next==nullptr) return NULL;

    // move the pointer to the last and clear it;
    ListNode* temp = head;

    while( temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    //now temp is just before tail;

    delete temp->next;
    temp->next = nullptr;
    return head;
}


// deleting the ele at kth position ;
ListNode * deleteElementATk( ListNode * head , int k)
{
    // temp
    ListNode * temp = head;
    int cnt =1;

    // edge cases: if k is one ;
    if(k==1)
    {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    while(temp != nullptr)
    {
        if(cnt==k-1)
        {
            // its just before element we are going to remove;
            ListNode* n = temp->next;
            temp->next = temp->next->next;
            delete n;
            return head;
        }
        cnt++;
        temp = temp->next;
    }
    return nullptr;
}


// deleting if the value is k
ListNode* deleteValueK(ListNode* head, int k)
{
    ListNode * temp = head;

    // edge cases: if k is one ;
    if(head->data == k)
    {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    while(temp != nullptr)
    {
        if(temp->next->data == k)
        {
            // its just before element we are going to remove;
            ListNode* n = temp->next;
            temp->next = temp->next->next;
            delete n;
            return head;
        }
        temp = temp->next;
    }
    return nullptr;
}

/////////////////////////////////////////////////// leetcode ///////////////////////////////////////////////
// they not give the first element and just gave the node which is to be deleted; 
// own approach : we can sheffle the elements and take the given node value to the end and remove it; 
void deleting_given_node(ListNode* node)
{
    // first detect the edge case : 
    // given that the given node will not be one of the edges element ;

    int temp;
    // loop till just before end and move it to just before end of the list  
    while (node->next->next != nullptr)
    {
        // store the present element in an temp and change then allot the previously stored element;
        temp = node->data;
        node->data = node->next->data;     // changing it to the data of next node; 
        node->next->data = temp;

        node = node->next;     // changing for the example 
    }
    //now the gien node is at second last position ; now deleting the second last element;
    ListNode* prev = node;
    // now both the pointers are at last second position ;
    node = node->next;
    //now node changed to last ;
    prev->data = node->data;  //changing the value to get same linked list; 
    prev->next = nullptr;     // unlinking the last node;
}


//////////// a code from leetcode; ///////////
void deleting_given_Node(ListNode* node)
{
    //change the data 
    node->data = node->next->data;
    //change the next pointer;
    node->next = node->next->next;
    // it deleted the element next to "node" but stored the value of next in the present node; and changed the pointer;
}
