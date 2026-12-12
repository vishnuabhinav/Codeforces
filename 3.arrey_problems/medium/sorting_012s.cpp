#include<bits/stdc++.h>
using namespace std;

void swaping(vector<int> &nums, int i, int j)
{
    int temp = nums[i];
    nums[i] = nums[j];
    nums[j]= temp;
}

vector<int> sorting(vector<int> &nums)
{
    // brute : by sorting methods --> tc(nlongn)
    //better : store no.of 0s 1s and 2s then modify the given array 
    //optimal is a duch national flage algorithm                    --> tc(n); sc(1);
    int low=0, mid=0, high=size(nums)-1;
    while(mid<=high)
    {
        if(nums[mid]==0)
        {
            swaping(nums,low, mid);      //low is 0 and mid is 1 after this except for the first time; 
            mid++;
            low++;
        }
        else if (nums[mid]==2)
        {
            swaping(nums,mid,high);     // mid may not be replaced with 1 so dont move it;
            high--;
        }
        else mid++;                    // mid is already one;
    }
    return nums;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array[only 0's, 1's, and 2's]: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    sorting(nums);

    cout<<"after the opiration: ";
    for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}