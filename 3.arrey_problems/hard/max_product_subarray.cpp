#include<bits/stdc++.h>
using namespace std;

// max product among all the sub arrays 
int maxpro(vector<int> nums)
{
    // brute: to itterate all the subarrays 
    int n = size(nums);
    int pro =0;
    int maxpro = INT_MIN;
    for(int i=0 ;i<n;i++)
    {
        pro =0;
        for(int j=i;j<n;j++)
        {
            if(pro==0) pro =1;
            pro *= nums[j];
            maxpro = max(pro,maxpro);
        }
    }
    return maxpro;
}

int maxproduct(vector<int> nums)                            // from leet code;
{
    // better: store the positive product upto now;
    int n = size(nums);
    int prefix = 1;
    int suffix = 1;
    int ans = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(prefix==0) prefix = 1;
        if(suffix==0) suffix =1;

        prefix *= nums[i];
        suffix *= nums[n-i-1];

        ans = max(ans,max(prefix,suffix));
    }
    return ans;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    cout<<maxproduct(nums);
    return 0;
}