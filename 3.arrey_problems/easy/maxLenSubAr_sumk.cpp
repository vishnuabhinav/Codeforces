#include<bits/stdc++.h>
using namespace std;

int maxsubarraybrute(vector<int> nums , long long k)                 // tc = o(n*n) sc = o(1)
{
    //brute
    int maxlen=0;
    for(int i=0; i<size(nums);i++) 
    {
        long long sum = 0;
        for(int j=i;j<size(nums);j++)
        {
            sum+=nums[j];
            if(sum == k) maxlen= max(maxlen, j-i+1);
            // cout<<"the sum: "<<sum<<" maxlenght: "<<maxlen<<endl;
        }
    }
    return maxlen;
}

int maxsublen(vector<int> nums, long long k)           // optimal sol for the array with negative and zeros;
{
    //better : harshing by a map                       // tc = o(nlogn) if i am using ordered map ; sc = o(n);
    unordered_map<int,int> mpp;                        // collitions may happen
    int maxlen=0;                                      // tc = o(n) if unordered map without collision and o(n*n) if collision happens;
    long long sum =0;
    for(int i=0;i<size(nums);i++)
    {
        sum += nums[i];
        if(sum==k) maxlen = i+1;
        long long rem = sum - k;                // sum = x; sum - s = k; s = sum - k;
        if(mpp.find(rem) != mpp.end())
        {
            maxlen = max(maxlen, i-mpp[rem]);
        }
        if(mpp.find(sum)==mpp.end())
        {
            mpp[sum] = i;
        }
    }
    return maxlen;
}

int maxsublenopt(vector<int> nums, long long k)        // only for positive and 0 input nums 
{
    int maxlen=0;
    int i=0,j=0;
    int sum =0;
    while (i<size(nums))                    // 10 5 2 7 1 9
    {
        if(sum>=k)
        {
            sum-=nums[j];
            j++;
            continue;
        }
        sum += nums[i];
        // cout<<i<<" "<<j<<" "<<sum<<endl;
        if(sum==k) maxlen = max(maxlen, i-j+1);
        i++;
    }
    return maxlen;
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
    cout<<"give the target sum: ";
    cin>>k;
    // int m = maxsubarraybrute(nums,k);

    // int m = maxsublen(nums,k);
    
    int m = maxsublenopt(nums,k);

    cout<<"the max sub array lenght with sum "<<k<<" is: "<<m;
    return 0;
}