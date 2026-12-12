#include<bits/stdc++.h>
using namespace std;

int noOfsubarraySumK(vector<int> nums,int target)
{
    // brute: for each subarray do a sum and check 
    int n = nums.size();
    int sum=0;
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        sum =0;
        for(int j=i;j<n;j++)
        {
            sum += nums[j];
            if(sum == target) cnt++;
        }
    }
    return cnt;
}

int subarrsumK(vector<int> nums, int k)
{
    int n = nums.size();
    unordered_map<int,int> pre;
    pre[0] = 1;
    int sum=0;
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        sum = sum + nums[i];
        // if(sum==k) cnt++;
        if(pre.find(sum-k)!=pre.end())
        {
            cnt += pre[sum-k];
        }
        pre[sum]++;
    }
    return cnt;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    int k;
    cout<<"enter the target sum: ";
    cin>>k;
    // cout<<noOfsubarraySumK(nums,k);
    cout<<subarrsumK(nums,k);
    return 0;
}