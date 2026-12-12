#include<bits/stdc++.h>
using namespace std;

bool countsum(vector<int> nums, int thr , int mid)
{
    int sum =0;
    for(int i:nums) 
    {
        sum += (i+mid-1)/mid;         // dont use the int type in ceil function;
    }
    return sum<=thr;               //sum <=thr;
}

int smalldiv(vector<int> nums, int thr)
{
    // the range is 1 ot max element;
    int n = size(nums);
    if(n>thr) return -1;
    int high =0;                                  //condition : sum/mid <=thr;   we can write condition for mid: sum/thr <=mid;
    long long sum =0;
    for(int i:nums)
    {
        high = max(high,i);
        sum += i;
    }
    long long optimlow = (sum+thr-1)/thr;
    int low =max(1LL,optimlow);
    if(n==thr) return high;
    while(low<=high)
    {
        int mid = low + (high-low)/2;
        if(countsum(nums,thr,mid)) high = mid-1;     // sum <= thr
        else low = mid+1;                           // sum > thr;
    }
    return low;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in vector: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: " ;
    for(int i=0;i<n;i++) cin>>nums[i];
    int thr;
    cout<<"enter the threshould value of sum: ";
    cin>>thr;
    cout<<"the smallest div is : "<< smalldiv(nums, thr);
}