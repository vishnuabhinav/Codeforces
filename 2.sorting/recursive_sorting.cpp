#include<bits/stdc++.h>
using namespace std;

vector<int> numswap(vector<int>& nums,int i,int j)
{
    int temp = nums[i];
    nums[i]=nums[j];
    nums[j]=temp;
    return nums;
}

vector<int> mergesort(vector<int>& nums,int low,int up)
{
    if(up==low) return nums;           //condition for return
    //dividing the arrey up to single element
    int mid= (up+low)/2;
    mergesort(nums,low,mid);
    mergesort(nums,mid+1,up);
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
    return nums;
}

vector<int> recurcivebubblesort(vector<int> &nums, int n)
{
    if(n<=1) return nums;
    int cnt=0;
    for(int j=0;j<n-1;j++)
    {
        if(nums[j]>nums[j+1]) 
        {
            numswap(nums,j,j+1);
            cnt++;
        }
    }
    // cout<<"run completed"<<endl;
    if(!cnt) return nums;
    return recurcivebubblesort(nums,n-1);
}

vector<int> recurciveinsertionsort(vector<int> &nums,int n,int low=0)
{
    int j = low++;
    // while(j>0&&j<n)
    // {
    //     if(nums[j]<nums[j-1]) numswap(nums,j,j-1);
    //     j--;
    // }

    while((j>0)&&(nums[j]<nums[j-1]))
    {
        numswap(nums,j,j-1);
        j--;
    }
    
    if(low>=n) return nums;
    else return recurciveinsertionsort(nums,n,low);
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> num(n);
    cout<<"enter the elements: ";
    for(int i=0;i<n;i++) cin>>num[i];

    // mergesort(num,0,n-1);

    // recurcivebubblesort(num,n);

    recurciveinsertionsort(num,n);
    
    for(int i=0;i<n;i++) cout<<num[i]<<" ";
    return 0;
}