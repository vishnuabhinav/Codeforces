#include<bits/stdc++.h>
using namespace std;

int main ()
{
    int n ;
    cin>>n;
    
    int arr[n];

    // input it and also find max element;
    int maxe = INT_MIN;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        maxe = max(maxe, arr[i]);
    }

    // rang from 0 to max element/2;
    for(int i=0; i< (maxe/2);i++)
    {
        for(int j=0;j<n;j++)
        {
            arr[j] = arr[j]-2;
            if(arr[j]<0) arr[j] = -arr[j];
        }
    }

    sort(arr,arr+n);

    int j=0;
    int cnt =0;
    int pre ;
    int max;
    for(int i=0;i<n;i++)
    {
        if(i==0) cnt++;
        else if(pre == arr[i])cnt++;
        else cnt =0;
        pre = arr[i];  
        if(max < cnt) max = cnt;
    }

    cout<<max;

    return 0;
}