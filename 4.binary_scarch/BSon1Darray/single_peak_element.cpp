#include<bits/stdc++.h>
using namespace std;

int findsingleele(vector<int> nums)
{
    int n=size(nums);
    if(n==1) return nums[0];
    // timing down cases
    if(nums[0]!=nums[1]) return nums[0];
    if(nums[n-1]!=nums[n-1]) return nums[n-1];
    // main algo
    int low = 1;
    int high = n-2;
    while (low<=high)
    {
        int mid = low + (high-low)/2;
        if(nums[mid]!=nums[mid-1]&&nums[mid]!=nums[mid+1]) return nums[mid];
        else if(nums[mid-1]==nums[mid])
        {
            //triming down scaech space;
            if(mid%2==0)
            {
                // it means we are right of the singel element;
                high = mid-1;
            }
            else
            {
                low = mid+1;
            }
        }
        else
        {
             //triming down scaech space;
            if(mid%2==0)
            {
                // it means we are right of the singel element;
                low = mid+1;
            }
            else
            {
                high = mid-1;
            }
        }
        // if(nums[mid]!=nums[mid-1]&&nums[mid]!=nums[mid+1]) return nums[mid];
        // else if((nums[mid]==nums[mid-1]&&mid%2==0)||(nums[mid]==nums[mid+1]&&mid%2==1))
        // {
        //     low = mid=1;
        // }
        // else 
        // {
        //     high = mid-1;
        // }
    }

    return -1;
}

int findpeakele(vector<int> nums)
{
    //first imagine there is only one peak
    //for getting less edge cases
    int n = size(nums);
    if(n==1) return 0;
    if(nums[0]>nums[1]) return nums[0];
    if(nums[n-1]>nums[n-2]) return nums[n-1];
    int low =1 ;
    int high = n-2;
    while(low<=high)
    {
        int mid = low +(high-low)/2;
        if(nums[mid]>nums[mid-1]&&nums[mid]>nums[mid+1]) return mid;
        else if (nums[mid]> nums[mid-1]) low = mid+1;
        else if (nums[mid]>nums[mid+1]) high = mid-1;
        else low = mid+1; // this is when the mid is at min point int the multi peak case;
    }
    return -1;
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