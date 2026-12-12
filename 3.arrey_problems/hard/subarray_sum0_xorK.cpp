#include<bits/stdc++.h>
using namespace std;

int subofsum0(vector<int> nums)
{
    // brute: to check all the subarrays tc(n*n*n) better:tc(n*n);
    // optimal: two pointer harshmap set;
    unordered_map<int,int> mp;
    long long sum =0;
    int maxlen = 0;
    for(int i=0;i<size(nums);i++)
    {
        sum += nums[i];
        if(mp.find(sum)!=mp.end())
        {
            int len = i - mp[sum];
            maxlen = max(maxlen,len);
        }
        else mp[sum]=i;
    }
    return maxlen;
}

int subarrxorK(vector<int> nums, int k)
{
    // brute: with one extra loop to sum;
    // better :
    int n = size(nums);
    int cnt =0;
    for(int i=0;i<n;i++)
    {
        int xr = 0;
        for(int j=i;j<n;j++)
        {
            xr = xr^nums[j];
            if(xr==k) cnt++;
        }
    }
    return cnt;
}

int subarrxork(vector<int> nums, int k)
{
    //optimal : s-x type approch        // we need k ; xr = s^k ; s = xr^k; so find s in the mp;
    unordered_map<int,int> mp;    // mp<sum value, no.of times this sum accered;
    int cnt=0;
    int xr=0;
    int n = size(nums);
    mp[0] = 1;
    for(int i=0;i<n;i++)
    {
        xr = xr^nums[i];
        if(mp.find(xr^k)!=mp.end())
        {
            cnt = cnt + mp[xr^k];
        }
        mp[xr]++;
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

    cout<<subofsum0(nums);
    return 0;
}