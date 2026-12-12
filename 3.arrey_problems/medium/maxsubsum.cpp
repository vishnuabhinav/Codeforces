#include<bits/stdc++.h>
using namespace std;

int maxsubarrsum(vector<int> nums)
{
    // burte : find all the sums of sub arrays tc(n*n*n) sc(1);
    // better: similar to brute  tc(n*n) sc(1);
    int maxsum = INT_MIN;
    int sum=0;
    for(int i=0;i<size(nums);i++)
    {
        sum = 0;
        for(int j=i;j<size(nums);j++)
        {
            sum+=nums[j];
            if(maxsum<sum) maxsum = sum;
        }
    }
    return maxsum;
}

int maxsubarsumop(vector<int> nums)             // tc(n) sc(1);
{
    //optimal sol: kadanes algorithm
    int max = 0;                        // use INT_MIN if the null set not included;
    int sum =0;
    int ansstart=0, ansend=0;
    int start=0;
    for(int i=0;i<size(nums);i++)
    {
        if(sum==0) start= i;
        sum += nums[i];
        if(max<sum) 
        {
            max = sum;
            ansstart = start;
            ansend = i;
        }
        if(sum<0) sum =0;               // no negative sum is carried forward
    }
    return max;
    // vector<int> ans;
    // for (int i=ansstart;i<=ansend;i++)
    // {
    //     ans.push_back(nums[i]);       
    // }
    // return ans;                      // if said to return the vector (first change the return type of the function)
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    // cout<<"after the opiration: ";
    // for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}