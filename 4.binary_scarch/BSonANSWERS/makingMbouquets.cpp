#include<bits/stdc++.h>
using namespace std;

int countM(vector<int> days, int day, int k)  // where k is no.of flowers in one bouquet
{
    int cnt=0;
    int m=0;                                   // m is no.of flowers can be made at that day;
    for(int i:days)
    {
        if(i<=day) cnt++;
        else 
        {
            m += cnt/k;
            cnt=0;
        }
    }
    m += cnt/k;
    return m;
}

int daytomakeB(vector<int> days ,int m, int k)    // m = no.of boquets needed; k = flowers for each boquets;
{
    //optimal solution : binary scarch;
    int n = size(days);
    long long val = m*1LL*k*1LL;
    if(n<val) return -1;
    int maxd = INT_MIN;          // can also use the max_element function;
    int mind = INT_MAX;
    int day=0;
    for(int i=0;i<n;i++)
    {
        maxd = max(days[i], maxd);
        mind = min(mind,days[i]);
    }
    while(mind<=maxd)
    {
        int mid = mind + (maxd-mind)/2;
        if(countM(days,mid,k)>=m)
        {
            day = mid;
            maxd = mid-1;
        }
        else
        {
            mind = mid+1;
        }
    }
    return day;
}

int main()
{
    int n;
    cout<<"enter the no of elements in array: ";
    cin>>n;
    vector<int> days(n);
    for(int i=0;i<n;i++) cin>>days[i];
    int m ;
    cout<<"enter the no.of bouquets needed: ";
    cin>>m;
    int k;
    cout<<"enter the on.of flowers in each bouquet: ";
    cin>>k;
    cout<<"the day when it can be made: ";
    cout<<daytomakeB(days,m,k);
}