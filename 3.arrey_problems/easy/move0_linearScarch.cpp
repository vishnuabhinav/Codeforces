#include<bits/stdc++.h>
using namespace std;

void swap(vector<int> &nums, int i,int j)
{
    int temp = nums[i];
    nums[i]=nums[j];
    nums[j]=temp;
}

int linearS(vector<int> nums, int num)
{
    for(int i=0;i<size(nums);i++)
    {
        if(nums[i]==num) return i;
    }
    return -1;
}

void move0(vector<int> &nums)
{
    int i;
    int j = linearS(nums,0);
    // cout<<"j = "<<j<<endl;
    if(j==-1) return;

    for(i=j+1;i<size(nums);i++)
    {
        if(i==j) break;
        if(nums[i]!=0) 
        {   
            swap(nums,i,j);
            j++;
        }
    }
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    move0(nums);
    for(int i:nums) cout<<i<<" ";
    return 0;
}