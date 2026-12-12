#include<bits/stdc++.h>
using namespace std;

int power(int k, int num = 2)
{
    int res = 1;
    for(int i=0;i<k;i++)
    {
        res = res*num;
    }
    return res;
}

int main ()
{
    int t;
    int n ;
    int k;

    cin>>t;
    int ans =0;
    
    while(t>0){
        cin>>n >> k;
        ans=0;
        ans = power(n-k+1);
        ans = ans+2*(k-1);
        cout<<ans<<endl;
        t--;
    }

    return 0;
}