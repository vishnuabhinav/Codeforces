#include<bits/stdc++.h>
using namespace std;

////////////////////////////////////
//input taking arguments st, n;
void insert_bottom(stack<int> &st, int x)
{
    // add the given element at the bottom;
    if(st.empty()) // if the st is empty;
    {
        st.push(x);
        return ;
    }

    int t = st.top();
    st.pop();
    insert_bottom(st,x);
    st.push(t);
    
    return ;
}


void reverseStack(stack<int> &st) 
{
    int n ;
    // move the first element to last;
    if(st.empty()) 
    {
        return;
    }

    int x = st.top();
    st.pop();

    reverseStack(st);               // first removing every element from the stack;

    insert_bottom(st,x);            //inserting every elemnt at the bottom ;

    return ;
}


int main()
{
    int n ;
    cout<<"enter the no.of elements: ";
    cin>>n;
    
}