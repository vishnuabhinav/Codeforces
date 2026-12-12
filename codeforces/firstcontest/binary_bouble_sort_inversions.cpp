#include<bits/stdc++.h>
using namespace std;

// function to calculate inversions ;
int inversions(int arr[] , int n)
{
    int cnt =0;
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]> arr[j]) cnt++;
        }
    }

    return cnt;
}

// function to do buble sort;
int boulbesort( int arr[] , int n)
{
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]>arr[i+1]) swap(arr[i],arr[i+1]);
    }
    return inversions(arr,n);
}

// reverse bouble;

int reversebouble( int arr[] , int n)
{
    for(int i=n-2;i>0;i--)
    {
        if(arr[i]>arr[i+1]) swap(arr[i],arr[i+1]);
    }
    return inversions(arr,n);
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    string s;
    cin>>s;

    int ans[size(s)];
    int i=0;
    
    for(char c: s)
    {
        if(c == '0')
        {
            //reverse bouble;
            ans[i++] = reversebouble(arr,n);
        }
        else
        {
            // bouble;
            ans[i++] = boulbesort(arr,n);
        }
    }

    for(int i=0;i<size(s);i++)
    {
        cout<<ans[i];
    }
    
    return 0;
}