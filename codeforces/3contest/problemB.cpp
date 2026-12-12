#include<bits/stdc++.h>
using namespace std;

int frequency(vector<int> arr, int x)
{
    int cnt=0;
    for(int i=0;i<size(arr);i++)
    {
        if(arr[i]==x) cnt++;
    }

    return cnt;
}

// int mex_k(vector<int> arr, int k)
// {
//     int n = size(arr);
    
//     //first smallest integer which appear in S fewer than k times;
//     int i=0;
//     while(i<=n)
//     {
//         if(k>frequency(arr,i))
//         {
//             return i;
//             break;
//         }
//         i++;
//     }

//     return -1;
// }


int main()
{
    int t ;
    cin>>t;

    for(int z=0;z<t;z++)
    {
        int n,k;
        cin>>n>>k;

        vector<int> card(n);
        for(int i=0;i<n;i++)
        {
            cin>>card[i];
        }

        int fre = frequency(card,0);
        if(fre==0) cout<<"no";
        int cnt=0;
        for(int i=0;i<=n;i++)
        {
            if((frequency(card,i)%2)==0) cnt++;
        }
        if(cnt==n+1) cout<<"no"<<endl;
        else cout<<"yes"<<endl;
    }

    return 0;
}