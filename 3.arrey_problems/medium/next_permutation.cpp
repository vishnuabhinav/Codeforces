#include<bits/stdc++.h>
using namespace std;

// void swap(vector<int> &nums, int i , int j)          // using this in this problem makes it run for 2ms insted of 0ms;
// {
//     int temp = nums[i];
//     nums[i] = nums[j];
//     nums[j] = temp;
// }

void reverse(vector<int> &nums, int i, int j)
{
    while(i<j)
    {
        swap(nums[i],nums[j]);
        i++;
        j--;
    }
}

vector<int> nextper(vector<int> &nums)
{
    // brute : with recursion 
    // optimaml : finding the first decreasing number form last
    int n = size(nums);
    int ind=-1;
    for(int i=n-2;i>=0;i--)           //3 2 1
    {
        if(nums[i]<nums[i+1])
        {
            ind = i;
            break ;
        }
    }
    if(ind==-1)
    {
        reverse(nums, 0, n-1);
        return nums;
    }
    for(int i = n-1 ; i>ind ; i--)
    {
        if(nums[i]>nums[ind])
        {
            swap(nums[i],nums[ind]);
            break;
        }
    }
    reverse(nums,ind+1,n-1);
    return nums;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    vector<int> permutation(n);
    permutation = nextper(nums);
    cout<<"the next permitation is: ";
    for(int i=0;i<n;i++) cout<<permutation[i]<<" ";
}