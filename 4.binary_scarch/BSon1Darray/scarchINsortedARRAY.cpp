#include<bits/stdc++.h>
using namespace std;

// this will return the  index of target element;
int itterativescarch(vector<int> nums, int k)
{
    //as the array is sorted 
    int low =0;
    int n = size(nums);
    int high = n-1;
    int mid =-1;
    while (low <= high)
    {
        mid = low + ( high-low )/2;        // mid = (low+high)/2; // to avoid overflow 
        if(nums[mid]==k) return mid;
        else if (nums[mid]<k)
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
        }
    }
    return -1;
}

int recursion(vector<int> nums, int k, int low ,int high)
{
    if(low > high ) return -1;
    int mid = low + ( high-low )/2;        // mid = (low+high)/2; // to avoid overflow 
    if(nums[mid]==k) return mid;
    else if (nums[mid]<k) low = mid+1;
    else high = mid-1;
    return recursion(nums,k,low,high);
}

int recursivescarch(vector<int> nums, int k)
{
    int n = size(nums);
    return recursion(nums,k,0,n-1);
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