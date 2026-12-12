#include<bits/stdc++.h>
using namespace std;

//return the index of the required number ;
//array is sorted and rotated with uniqe elements ;
int scarch(vector<int> nums, int k) 
{
    int n = size(nums);
    int low =0;
    int high = n-1;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(nums[mid]==k) return mid;
        //left part is sorted;
        else if(nums[low]<=nums[mid])
        {
            // check whether k is in this limit;
            if(nums[low]<=k&&nums[mid]>=k)
            {
                high = mid-1;
            }
            else 
            {
                low = mid+1;
            }
        }
        // right part is sorted;
        else 
        {
            if(nums[mid]<=k&&nums[high]>=k)
            {
                low = mid+1;
            }
            else 
            {
                high = mid-1;
            }
        }
    }
    return -1;
}

//if duplicate elements are present;
bool scarchwithdub(vector<int> nums, int k)
{
    int n = size(nums);
    int low =0;
    int high = n-1;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(nums[mid]==k) return true;
        //left part is sorted;
        else if(nums[mid]==nums[low]&&nums[mid]==nums[high])
        {
            low++;
            high--;
        }
        else if(nums[low]<  nums[mid])
        {
            // check whether k is in this limit;
            if(nums[low]<=k&&nums[mid]>=k)
            {
                high = mid-1;
            }
            else 
            {
                low = mid+1;
            }
        }
        // right part is sorted;
        else 
        {
            if(nums[mid]<=k&&nums[high]>=k)
            {
                low = mid+1;
            }
            else 
            {
                high = mid-1;
            }
        }
    }
    return false;
}

int minimumscarch(vector<int> nums)
{
    int n = size(nums);
    int low =0;
    int high = n-1;
    int ans = INT_MIN;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        //if array is sorted from low to high 
        if(nums[low]<=nums[high])
        {
            ans = min(ans,nums[low]);
            break;
        }
        //left part is sorted;
        else if(nums[low]<=nums[mid])
        {
            ans = min(ans, nums[low]);
            low = mid+1;
        }
        // right part is sorted;
        else
        {
           ans = min(nums[mid],ans);
           high = mid-1;
        }
    }
    return ans;
}

// no of times the array has been rotated;
int norotations(vector<int> nums)
{
    int n = size(nums);
    int low =0;
    int high = n-1;
    int ans = INT_MAX;
    int index = -1;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        //if array is sorted from low to high 
        if(nums[low]<=nums[high])
        {
            if(ans>nums[low]) 
            {
                ans = nums[low];
                index = low;
            }
            break;
        }
        //left part is sorted;
        if(nums[low]<=nums[mid])
        {
            if(ans>nums[low]) 
            {
                ans = nums[low];
                index = low;
            }
            low = mid+1;
        }
        // right part is sorted;
        else
        {
           if(ans>nums[mid]) 
            {
                ans = nums[mid];
                index = mid;
            }
           high = mid-1;
        }
    }
    return index;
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