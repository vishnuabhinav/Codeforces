#include<bits/stdc++.h>
using namespace std;

double myPowbrute(double x, int n) {
    double ans = 1;
    if(n==0)return ans;
    else if(n>0) ans = x*myPowbrute(x,n-1);
    else ans = (1/x)*myPowbrute(x,n+1);
    return ans;
}

////// implimentation tree;
// n=5 x*x^4;return x^5;
// n=4 X*x^3;return x^4;
// n=3 x*x^2;return x^3;
// n=2 x*x;  return x^2;
// n=1 x*1;  return x;
// n=0     return 1;

////////////////////////// this is correct but has more time complexity;

/////////////// optimal solution :;   as (x^2)^2 = x^4;
double myPowbetter(double x, int n) 
{
    double ans = 1;
    if(n==2) return ans*x*x;
    else if(n==1) return ans*x;
    else if(n==-2)return ans/(x*x);
    else if(n==-1) return ans/x;

    if(n!=0&&n%2==0) ans = myPowbetter(x,n/2)*myPowbetter(x,n/2);
    else if (n>0) ans = x*myPowbetter(x,n-1);
    else if(n<0) ans = (1/x)*myPowbetter(x,n+1);

    return ans;
}

////////////////////////// this is correct but has more time complexity;
double myPowbetter2(double x, int n)
{
    long long nn = n;
    long long ans=1;
    if(nn<0) nn = -nn;
    while(nn>0)
    {
        ans = ans *x;
        nn--;
    }

    if(n<0) ans = 1/ans;
    return ans;
}
////////////////////////// not submitted still time limit exceeded;/////////////
double myPow(double x, int n)
{
    double ans=1;
    if(n==0||x==0) return 1;
    long long nn = n;
    
    if(nn<0) nn = -nn;
    while(nn>0)
    {
        if(nn%2==0)
        {
            x = x*x;
            nn = nn/2;
        }
        else 
        {
            ans = ans *x;
            nn = nn-1;
        }
    }

    if(n<0) ans = 1/ans;
    return ans;
}

//////////////////////////////////////////////////// recursive version below /////////////////////////////////////////////////////
double mypow1(double x, int n)
{
    double ans=1;
    if(n==0||x==0) return ans;
    long long nn = n;

    if(nn<0) nn = -nn;
    if(nn%2==0)
    {
        x= x*x;
        nn = nn/2;
        ans = ans*mypow1(x,nn);
    }
    else
    {
        ans = ans*x;
        nn = nn-1;
        ans = ans*mypow1(x,nn);
    }

    if(n<0) ans = 1/ans;
    return ans;
}


int main()
{
    int n ;
    int x;
    
    while(n!=0)
    {    
        cout<<"enter x: ";
        cin>>x;
        cout<<"enter n: ";
        cin>>n;

        cout<<mypow1(x,n)<<endl;
    }
    return 0;
}