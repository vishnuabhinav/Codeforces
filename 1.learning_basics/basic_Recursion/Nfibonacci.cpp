#include<bits/stdc++.h>
using namespace std;

int fib(int n)                 //returns nth fibonacci (0 is 0th fibonacci number)
{
    if(n<=1) return n;
    return fib(n-1) + fib(n-2);
}

int main()
{
    int n;
    cout<<"enter the number starting from 0: ";
    cin>>n;
    cout<<"the nth fibonacci number is: ";
    cout<<fib(n);
    return 0;
}