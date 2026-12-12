#include<bits/stdc++.h>
using namespace std;

// lets fix the max pages we can give (max pages: which we need to find);
//and see to no.of people we can give the books ;
bool noofpeople(vector<int> pages, int max, int k) // k = no.of students we need to give books;
{
    //we will take the low as that max is always grater that max page count;
    //so pages[i] <=max;
    int cnt=1;
    int n = size(pages);
    int sum=0;
    for(int i=0;i<n;i++)
    {
        if(sum+pages[i]<=max)
        {
            sum+=pages[i];
        }
        else 
        {
            sum = pages[i];
            cnt++;
        }
    }
    return cnt>k;
}

int maxpages(vector<int> pages,int k)
{
    int n = size(pages);
    //we need to find the range of pages given to each person ; range = (max(pages), sum of all pages);
    int low = *max_element(pages.begin(),pages.end());
    int high = accumulate(pages.begin(),pages.end(),0);

    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(noofpeople(pages,mid,k))
        {
            low = mid+1;
        }
        else 
        {
            high = mid-1;
        }
    }
    //low = min pages to give so that it not exceed k;
    //high = max pages given so that it exceed k;
    return low;
}