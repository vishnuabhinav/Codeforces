#include<bits/stdc++.h>
using namespace std;

bool sum_possible(vector<int> nums, int k)
{
    //brute : tc o(n*n) ; sc = o(1) ; 
    for(int i=0;i<size(nums);i++)
    {
        for(int j=i+1;j<size(nums);j++)
        {
            if(nums[i]+nums[j]==k) return true;         // return i,j if the another they ask to 
        }
    }
    return false;
}

bool sumTOk(vector<int> nums, int k)                    // tc(nlogn) sc(n);
{
    // better and optimal for 2nd type (returning index)
    int i=0;
    unordered_map<int,int> mpp;                       // if we use unordered map we get tc(n*n) worst case and tc(n)in average and best case
    for(i=0;i<size(nums);i++)
    {
        int rem = k - nums[i];
        if(mpp.find(rem)!=mpp.end()) return true;      //return i,mpp[rem];

        mpp[nums[i]] = i;
    }
    return false;
}

bool sumK(vector<int> nums, int k)                   // tc(n + nlogn) sc(1+n);
{
    // optimal for first case 
    int right = size(nums)-1;
    int left = 0;
    sort(nums.begin(),nums.end());                    // tc(nlogn)  sc(n) for sorting
    while(left<right)                                 //tc(n);
    {
        if(nums[right]+nums[left]==k) return true;
        else if(nums[right]+nums[left]<k) left++;
        else right--;
    }
    return false;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    return 0;
}