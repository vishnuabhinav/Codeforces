#include<bits/stdc++.h>
using namespace std;

// it has brute, better and optimal solution 

// brute : find the max dis and minimise it by adding the elements;
long double maxdis(vector<int> dis , int k)
{
    long double mindis=0;
    int n = size(dis);
    vector<int> spaceind(n-1,0);        // stores no.of gasstations added in that space;
    for(int i=0;i<k;i++)
    {
        long double  maxdis = 0;
        int maxdisindex = -1;
        //to find the max dis;
        for(int j=0;j<n-1;j++)
        {
            long double distance = dis[j+1]-dis[j];
            long double seclen = distance/(spaceind[j]+1);
            if(maxdis < seclen)
            {
                maxdis =seclen;
                maxdisindex = j;
            }
        }
        //minimising it;
        spaceind[maxdisindex]++;
    }
    long double maxdis = 0;
    for(int j=0;j<n-1;j++)
    {
        long double distance = dis[j+1]-dis[j];
        long double seclen = distance/(spaceind[j]+1);
        if(maxdis<seclen)
        {
            maxdis = seclen;
        }
    }
    return maxdis;
}

//better : using preority_queue  -- stl in c++;
long double maxdistance(vector<int> dis, int k)      //tc(nlogn + klog(n));
{
    // using priority_queue to store the dis and its index so that the o(n) tc for scarchiing max element is redused;
    int n = size(dis);
    vector<int> spaceind(n-1,0);
    priority_queue<pair<long double,int>> mindis;
    // filling the mindis;
    for(int i=0;i<n-1;i++)
    {
        int distance = dis[i+1]-dis[i];
        mindis.push({distance,i});
    }
    for(int i=0;i<k;i++)
    {
        //finding the max element;
        pair<long double,int> maxd = mindis.top();
        mindis.pop();
        //minimising it;
        int ind = maxd.second;
        spaceind[ind]++;
        //changing it from mindis;
        long double distance = dis[ind+1]-dis[ind];
        long double len = distance/(spaceind[ind]+1);
        mindis.push({len,ind});
    }
    long double maxdis = mindis.top().first;
    return maxdis;
}

//optimal sol: binary scarch 

// check function to check howmany gasstations can be build with given max dis;
bool noofstations(vector<int> dis, long double maxdis , int k) //where k is no.of gas stations ;
{
    int n = size(dis);
    int cnt=0;
    for(int i=0;i<n-1;i++)
    {
        cnt += ceil((long double)(dis[i+1]-dis[i])/maxdis) - 1;  // no.of stations that can be placed;
        if(cnt>k) return 1;
    }
    return 0;
}

int minmaxdis(vector<int> dis, int k)
{
    int n = size(dis);
    //range = [1e-6 , dis[n-1]-dis[0]];
    long double low = 0;
    long double high = 0;
    for(int i=0;i<n-1;i++)
    {
        high = max( high , (long double)(dis[i+1]-dis[i]));
    }
    while(high-low > 1e-6)
    {
        long double mid = low + (high - low)/2;
        if(noofstations(dis,mid,k))
        {
            //noof stations are more i.e. gap is less than required ;
            low = mid;
        }
        else 
        {
            high = mid;
        }
    }
    return high ;
}