#include<bits/stdc++.h>
using namespace std;

bool check(vector<int>& arr, int i, int k , int n)
{
    int cnt_i=0;
    int cnt_less =0;
    for(int j=0;j<size(arr);j++)
    {
        if(arr[j]==i) cnt_i++;
        if(arr[j]<=i) cnt_less++;
    }

    if(cnt_i!=0) 
    {
        if(cnt_less >= (i+1)*k) return false;
    }

    return true;
}

int main()
{
    int t ;
    cin>>t;
    for(int l=0;l<t;l++){
        int n;
        int k;
        cin>>n;
        cin>>k;

        vector<int> a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }

        // checking for each ;
        for(int i=0;i<=n;i++)
        {
            if(check(a,i,k,n) == true) 
            {
                cout<<i<<endl;
                break;
            }
        }
    }
    return 0;
}