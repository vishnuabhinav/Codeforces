#include<bits/stdc++.h>
using namespace std;

long long power(int k, int n =2)
{
    int pow =1;
    if(n==0) return 0;
    if(k==0) return 1;

    // for(int i=k;i>0;i--)
    // {
    //     pow = pow * n;
    // }

    if(k%2==0)
    {
        pow = power(k/2)*power(k/2);
    }
    else 
    {
        pow = power(k-1)*n;
    }

    return pow;
}

long long min_opp(int n)
{
    long long x =0;
    long long k =0;
    while(x!=n)
    {
        if(x<n)
        {
            x = x + power(k);
            k++;
        }
        else if(x>n)
        {
            x = x-1;
            k++;
        }
        
    }
    
    if(x==n) return k;
    return 0;
}

int main ()
{
    int t ;
    cin>>t;

    for(int T=0;T<t;T++)
    {
        long long l;
        long long r;
        cin>>l>>r;

        long long summation=0;

        for(int i=l;i<=r;i++)
        {
            //minimum no.of opiretions function call;
            //end cases;
            summation += min_opp(i);
        }
        
        cout<<summation%998244353<<endl;
    }
    return 0;
}
