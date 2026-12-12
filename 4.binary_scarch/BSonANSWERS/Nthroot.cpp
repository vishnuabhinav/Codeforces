#include<bits/stdc++.h>
using namespace std;

int squaroot(int n)
{
    //using binary scarch from 0 to n;
    long long low =1;
    long long high = n;
    long long ans;                  //actually no need of seperate ans low or high already point to the ans;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(mid*mid==n) return mid;
        else if(mid*mid<n)
        {
            ans = mid;
            low = mid +1;
        }
        else 
        {
            high = mid-1;
        }
    }
    return (int)ans;              // return high if they ask number<=squareroot(n); return low if they ask number>squareroot(n);
}

int multiply(int j,int n,int m)
{
    int pro=1;
    for(int i=1;i<=n;i++)
    {
        pro *= j;
        if(pro>m) return 0;
    }
    if(pro==m) return 1;
    else return 2;
}

int nthroot(int m, int n)
{
    int low =1;
    int high = m;
    while(low<=high)
    {
        int mid = low + (high-low)/2;
        if(multiply(mid,n,m)==1) return mid;
        else if (multiply(mid,n,m)==0) high = mid-1;
        else low = mid+1;
    }
    return -1;
}

int main()
{
    int m;
    cout<<"enter the number: ";
    cin>>m;
    // cout<<"the suqareroot of the number is: ";
    // cout<<squaroot(m);

    int n ;
    cout<<"enter n: ";
    cin>>n;
    cout<<"the "<<n<<"th root of "<<m<<" is: "<<nthroot(m,n);
    return 0;
}