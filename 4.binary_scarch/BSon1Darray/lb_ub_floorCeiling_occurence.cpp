#include<bits/stdc++.h>
using namespace std;

int ittelowerbond(vector<int> nums, int k)          // in c++ we have a function lower_bond(arr.begin(),arr.end(),k); which return itterator
{                                                   // for getting index use it as lb = lower_bond(begin(),arr.end(),k) - arr; removing initial itterator gives you index;
    //as the array is sorted 
    int low =0;                                     // lowerbond == nums[i]>=k && least poissible i;   //* it is also celling
    int n = size(nums);
    int high = n-1;
    int mid =-1;
    int ans = n;
    while (low <= high)
    {
        mid = low + ( high-low )/2;        // mid = (low+high)/2; // to avoid overflow 
        if (nums[mid]<k)
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
            ans = mid;
        }
    }
    return ans;
}

int itteupperbond(vector<int> nums, int k)          // in c++ we have a function upper_bond(arr.begin(),arr.end(),k); which return itterator
{                                                   // for getting index use it as ub = upper_bond(begin(),arr.end(),k) - arr; removing initial itterator gives you index;
    //as the array is sorted 
    int low =0;                                     //upperbound == nums[i]>k && least poissible i;
    int n = size(nums);
    int high = n-1;
    int ans = n;
    while (low <= high)
    {
        int mid = low + ( high-low )/2;        // mid = (low+high)/2; // to avoid overflow 
        if (nums[mid]<=k)
        {
            low = mid+1;
        }
        else
        {
            ans = mid;
            high = mid-1;
        }
    }
    return ans;    // return low;
}

int ittefloor(vector<int> nums, int k)          // in c++ we have a function upper_bond(arr.begin(),arr.end(),k); which return itterator
{                                                   // for getting index use it as ub = upper_bond(begin(),arr.end(),k) - arr; removing initial itterator gives you index;
    //as the array is sorted 
    int low =0;
    int n = size(nums);
    int high = n-1;
    int mid =-1;
    int ans = n;
    while (low <= high)
    {
        mid = low + ( high-low )/2;        // mid = (low+high)/2; // to avoid overflow 
        if (nums[mid]<=k)
        {
            low = mid+1;
            ans = mid;
        }
        else
        {
            high = mid-1;
        }
    }
    return ans;
}

//brute: itterate with tc(n);

// optimal:
// first occurence == lowerbound;
// last occurence == upperbound -1;

vector<int> firstandlastoccur(vector<int> nums, int k)
{
    int n = size(nums);
    int low =0;
    int high = n-1;
    int mid;
    int st = -1;
    int end = -1 ;
    while(low<=high)
    {
        mid = low + (high-low)/2;
        if(nums[mid]==k)
        {
            st = mid;
            end = mid;
            while(nums[st]==k)
            {
                st--;
            }
            while(nums[end]==k)
            {
                end++;
            }
            st++;
            end--;
            return {st,end};
        }
        else if(nums[mid]<k) low = mid+1;
        else high = mid-1;
    }
    return {st,end};
}

int main()
{
    int n;
    cin>>n;
}