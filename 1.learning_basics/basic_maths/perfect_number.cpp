#include<bits/stdc++.h>
using namespace std;

bool checkPerfectNumber(int n)
{
    int sum = 0;
    //finding thedivisors ;
    //going up to where we find i>(n/i);
    int i =0;
    for(i=1;i*i<n;i++)
    {
        if(n%i ==0) sum = sum + i + (n/i);
        // while doing for 9 we neglected 3 and 9;
    }
    //placing the neglected one 
    i+=1;
    if(i*i == n) sum = sum + i ;
    
    if(sum == 2*n) return true;
    return false;
}

int main ()
{
    int n ;
    cout<<"enter the number: ";
    cin>>n;

    cout<< checkPerfectNumber(n);
    return 0;
}