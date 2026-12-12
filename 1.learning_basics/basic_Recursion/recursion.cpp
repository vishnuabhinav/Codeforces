#include<bits/stdc++.h>
using namespace std;

int print_Nto1(int i,int n)      //decreasing order without -;
{
    if(n==i) return i;
    cout<<print_Nto1(i+1,n)<<endl;
    return i;
}

int print_1toN(int i,int n)      //increasing order without +;
{
    if(0==i) return i+1;
    cout<<print_1toN(i-1,n)<<endl;
    return i+1;
}

int print(int i, int n)    // prints both limits inclusive;
{
    cout<<i<<endl;
    if(n==i) return 0;
    print(i+1,n);
    return 0;
}

int printd(int i,int n)     //print in decreasing order;
{
    cout<<i<<endl;
    if(i==1) return 0;
    printd(i-1,n);
    return 0;
}

void sum1(int n, int i)      //by parameter method
{
    if(n==0) cout<< i;
    sum1(n-1, i+n);
}

int sum2(int n)      //by factorial method
{
    if(n==1) return 1;          // where 1 indicate sum upto n numbers from 1
    return n + sum2(n-1);
}

int factorial(int n)
{
    if(n==0) return 1;
    return n*factorial(n-1);
}

int main(){
    int n, sum;
    cin>>n;
    // print_Nto1(1,n);
    // print(1,n);
    // printd(n,n);
    // sum1(n,0); // where 0 indicate the initiation of sum
    // cout<<sum2(n);
    cout<<factorial(n);

    return 0;
}