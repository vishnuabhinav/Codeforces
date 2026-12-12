#include<bits/stdc++.h>
using namespace std;

// defining the double linked list
class Node{
    public:
    int data;
    Node* back;
    Node* next;

    public:
    Node(int data1, Node*next1, Node*back1)
    {
        data = data1;
        next  = next1;
        back = back1;
    }

    public: 
    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

// converting array to a doubly linked list ;
Node* convert_to_DLL(vector<int> arr)
{
    Node* head = new Node(arr[0]);   // creacted a new list and head points to it;
    Node* prev = head;              // created a new pointer to the list and point head 

    // now adding the array elements to the list; 
    for(int i=1; i<size(arr) ; i++)
    {
        Node* temp = new Node(arr[i] , nullptr, prev);
        prev->next = temp;
        prev = prev->next;
    }

    return head;
}

// accesing the linked list 
void printer(Node* head)
{
    Node* temp = head;
    while(temp->next != nullptr)
    {
        cout<<temp->data;
        temp = temp->next;
    }
}

////////////////////////// deleting ////////////////////////
// deleting the head of the linked list; 
Node* deleting_head(Node* head)
{
    Node* temp = head;
    // move the head;
    head = head->next;
    // rempve the connextions ;
    head->back = nullptr;
    temp ->next = nullptr;
    // clear the temp;
    free(temp);
    return head;
}

// deleting the tail;
Node* delete_tail(Node* head)
{
    Node* temp= head;
    // first go to the tail;
    while(temp->next != nullptr)
    {
        temp = temp->next;
    }
    // store the last second element;
    Node* temp2 = temp->back;
    // remove the connections;
    temp->back = nullptr;
    temp2->next = nullptr;
    //free the space;
    free(temp);
    return head;
}

// deleting the kth element;
Node* deletekth_element(Node* head, int k)
{
    Node* temp = head;
    int cnt = 1;
    //go to kth element;
    while(temp->next== nullptr)
    {
        if(cnt == k) break;
        cnt++;
        temp = temp->next;
    }
    if(temp ->next = nullptr)
    {
        Node* temp2 = temp->back;
        temp2->next= nullptr;
        temp->back= nullptr;
        free(temp);
    }
    else 
    {
        Node* temp1 = temp->back;
        Node* temp2 = temp->next;
        // remvove connections ;
        temp1->next = temp->next;
        temp2->back= temp->back;
        temp->back= nullptr;
        temp->next = nullptr;
        free(temp);
    }
    return head;
}

////////////////////////////////////// inserting Node ////////////////////////////
// insert before head;
Node* inserting_head(Node* head, int x)
{
    Node* temp = new Node(x , head, nullptr);

    //connecting;
    head->back = temp;
    return temp;
}

/////////////////////// reversing the given DLL /////////////////////////
// brute;
Node* reverseing_DLL(Node* head)
{
    // store them firsts and then track it back;
    stack<int> st;
    // itterate through the list and store ;
    Node* temp = head;
    while(temp->next != nullptr)
    {
        st.push(temp->data);
        temp = temp->next;
    }

    // reset the value;
    temp = head;
    //now reassemble them ;
    while(temp->next != nullptr)
    {
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}

// optimal : 
Node* reverese_DLL(Node* head)
{
    // edge cases:
    if(head==NULL || head->next == NULL) return head;
    //by changing the pointers;
    Node* current = head;

    while(current->next != nullptr)
    {
        //inter change;
        Node* temp = current->next;
        current->next = current->back;
        current->back = temp;

        //change the current;
        current = current->back;
    }
    // here the last nodes pointers are not changed;;
    current->next = current->back;
    current->back = nullptr;

    return current;
}

