//Given an integer array nums. Return the number of inversions in the array.
//Two elements a[i] and a[j] form an inversion if a[i] > a[j] and i < j.
#include<bits/stdc++.h>
using namespace std; 

int mergesort_inversions(vector<int>& nums,int low,int up)
{
    int cnt =0;
    if(up==low) return cnt;         //condition for return
    //dividing the arrey up to single element
    int mid= (up+low)/2;
    cnt += mergesort_inversions(nums,low,mid);
    cnt += mergesort_inversions(nums,mid+1,up);
    //merging by comparing elements 
    vector<int> temp;
    int left = low ;
    int right = mid + 1;
    while(left<=mid&&right<=up)
    {
        if(nums[left]<=nums[right])
        {
            temp.push_back(nums[left]);
            left++;
        }
        else
        {
            temp.push_back(nums[right]);
            right++;
            cnt += (mid-left+1);
        }
    }

    while(left<=mid)
    {
        temp.push_back(nums[left]);
        left++;
    }
    while(right<=up)
    {
        temp.push_back(nums[right]);
        right++;
    }

    // taking values from temp to nums;
    for(int i=low;i<=up;i++) nums[i]=temp[i-low];
    return cnt;
}

int count_inversions(vector<int> &nums)
{
    int n= size(nums);
    int cnt = mergesort_inversions(nums,0,n-1);
    return cnt;
}

int mergesort_reverse(vector<int>& nums,int low,int up)
{
    int cnt=0;
    if(up==low) return cnt;           //condition for return
    //dividing the arrey up to single element
    int mid= (up+low)/2;
    cnt+=mergesort_reverse(nums,low,mid);
    cnt+=mergesort_reverse(nums,mid+1,up);
    int left = low ;
    int right = mid + 1;
    // for reverse pair
    while(left<=mid&&right<=up)
    {
        if(nums[left]<=2*nums[right])
        {
            cnt += (right - mid - 1);
            left++;
        }
        else
        {
            right++;
        }
    }
    while(left<=mid)
    {
        cnt += (up - mid);
        left++;
    }
    //merging by comparing elements 
    vector<int> temp;
    left = low;
    right = mid+1;
    while(left<=mid&&right<=up)
    {
        if(nums[left]<=nums[right])
        {
            temp.push_back(nums[left]);
            left++;
        }
        else
        {
            temp.push_back(nums[right]);
            right++;
        }
    }

    while(left<=mid)
    {
        temp.push_back(nums[left]);
        left++;
    }
    while(right<=up)
    {
        temp.push_back(nums[right]);
        right++;
    }

    

    // taking values from temp to nums;
    for(int i=low;i<=up;i++) nums[i]=temp[i-low];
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

    return 0;
}