#include<bits/stdc++.h>
using namespace std;

long long mod = 1000000007;

// importing power function;
long long myPow(long long x, long long n)
{
    long long ans=1;
    if(n==0||x==0) return 1;
    long long nn = n;
    
    if(nn<0) nn = -nn;
    while(nn>0)
    {
        if(nn%2==0)
        {
            x = (x*x)%mod;
            nn = nn/2;
        }
        else 
        {
            ans = (ans *x)%mod ;
            nn = nn-1;
        }
    }

    if(n<0) ans = 1/ans;
    return ans;
}

int countGoodNumbers(long long n) {
    // coutning no.of good numbers with n digits;
    long long ans=1;
    if(n==0) return 0;
    ans = (myPow(4,(n/2))*myPow(5,((n+1)/2)))%mod;

    return ans;
}


int main()
{
    long long n =1;

    while(n)
    {
        cout<<"enter n: " ;
        cin>>n;
        cout<<countGoodNumbers(n)<<endl;
    }

}