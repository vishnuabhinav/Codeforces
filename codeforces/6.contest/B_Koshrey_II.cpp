#include<bits/stdc++.h>
using namespace std;

///////////////////////////////////////////////////// time limit exceeded;

void checking(int x, int k , vector<int> & d, int cp, bool & check , int ind)
{
    // cout<<"checking ran for ind: "<<ind <<" and current position: "<<cp<<endl;
    if(ind==k )
    {
        if(cp==x)
        {
            check = 1;
        }
        return;
    }

    if((x-cp)/(k-ind) >3) return ;
    

    if(( ind==0 || d[ind-1]!=1) && check ==0 && cp<x){
        d[ind]=1;
        checking(x, k, d, cp +1, check, ind+1);
    }
    if(( ind==0 ||  d[ind-1]!=2) && check ==0 && cp<x){
        d[ind]=2;
        checking(x,k,d,cp+2,check, ind +1);
    }
    if(( ind==0 ||  d[ind-1]!=3) && check ==0 && cp<x){
        d[ind]=3;
        checking(x,k,d,cp+3, check , ind+1);
    }

    return; 
}

void checking1(int x, int k, bool & check, int ind , int pre, int cp)
{
    if(ind == k)
    {
        if(cp ==x)
        {
            check =1;
        }
        return ;
    }

    if(pre != 1 && check ==0 && cp<x)
    {
        checking1(x,k,check,ind+1,1,cp+1);
    }
    if(pre != 2 && check ==0 && cp<x)
    {
        checking1(x,k,check,ind+1,2,cp+2);
    }
    if(pre != 3 && check ==0 && cp<x)
    {
        checking1(x,k,check,ind+1,3,cp+3);
    }

}

int main()
{
    int T;
    cin>>T;

    while(T)
    {
        int x;
        int k;
        cin>>x>>k;
        // call for the check function;
        bool check = 0;
        vector<int> d(k,0);
        if(x/k<=3)
        {
            checking1(x,k,check, 0, 0, 0); 
        }

        if(check == 1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

        T--;
    }
    return 0;
}