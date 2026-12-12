#include<bits/stdc++.h>
using namespace std;

//so we need to find min time that can be ahcevied;
//lets fix a range for time : min time = max_element (as no.of painters = no.of boards) ; max time = sum of all (as one person doing all the work);

//finding no.of painters required for given time ;
bool painters(vector<int> times , int maxt , int k)  // where k is no.of persons present to work;
{
    int n = size(times);
    int cnt=1;   // counting no.of persons ;
    int time =0;
    for(int i=0;i<n;i++)
    {
        if(time+times[i]<=maxt)
        {
            time += times[i];
        }
        else 
        {
            cnt ++;
            time = times[i];
        }
    }
    return cnt>k;
}

//bs: to find the min time required to complete the work;
int mintime(vector<int> times ,int k)
{
    int n = size(times);
    int low = *max_element(times.begin(),times.end());
    int high = accumulate(times.begin(),times.end(),0);
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(painters(times, mid, k))
        {
            low = mid+1;
        }
        else 
        {
            high = mid-1;
        }
    }
    return low;
}