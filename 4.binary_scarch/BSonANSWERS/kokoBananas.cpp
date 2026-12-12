#include<bits/stdc++.h>
using namespace std;

int timetaken(vector<int> nums,int k,int h)
{
    int time =0;
    for(int i=0;i<size(nums);i++)
    {
        time += ceil((double)nums[i]/(double)k);
    }
    return time;
}

//finding minimum number of bananas koko need to eat to complete total in h hours;
int minbananas(vector<int> nums, int h)
{
    // range of ans must be [1,max(nums)];
    int low = 1;
    int high = INT_MIN;
    for(int i:nums) if(high<i) high =i; // finding the max;
    while(low<=high)
    {
        int mid = low+(high-low)/2;
        if(timetaken(nums,mid,h)==h) return mid;
        else if(timetaken(nums,mid,h)<h) high = mid-1;
        else low = mid+1;
    }
    return low;          // if it exicute it means koko took less than h hours;
}

int main()
{

}