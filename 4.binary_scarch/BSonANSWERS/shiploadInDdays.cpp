#include<bits/stdc++.h>
using namespace std;

//we need to find the least boat capacity so that all the waights can be ported within D days ;
//we have to fill the ship in the order given in the weights;
//to store the largest weight the least capacity of ship = max of weights;
//or we can prot all the load in one day with capacity = sum of weights;
//so we can use binary scarch in (max weights, sum of weights) ;

//we need a no.of days calculator;
bool noofdays(vector<int> weights, int cap , int days) // cap = capacity for now ; day = total days to port;
{
    // we need to store the present load somewhere;
    int load =0;
    int day=1;
    for(int i=0;i<size(weights);i++)
    {
        if(load+weights[i] > cap)
        {
            load = weights[i];
            day++;
        }
        else load += weights[i];
    }
    return day<=days;
}

//BS to return capacity;
int mincapacity(vector<int> weights, int days)
{
    int n = size(weights);
    int low = *max_element(weights.begin(),weights.end());
    int high =0;
    for(int i: weights) high += i;                                  //accumilate function insted of sum 
    // high = accumulate(weights.begin(),weights.end(),0);           // last 0 is initial value of sum;
    while(low<=high)
    {
        int mid = low + (high-low)/2;
        if(noofdays(weights,mid,days))
        {
            high = mid-1;
        }
        else 
        {
            low = mid+1;
        }
    }
    return low;                  // low = least capacity to complete porting; high = max capacity to not complete porting;
}