#include<bits/stdc++.h>
using namespace std;

void swap(vector<int> &nums, int i,int j)
{
    int temp = nums[i];
    nums[i]= nums[j];
    nums[j]= temp;
}

vector<int> quicksort(vector<int> &nums, int up, int low=0)
{
    if(low>=up) return nums;
    //marking the pivote let it be first ;
    int p = low;
    int i=low+1;
    int j= up;
    //putting the pivote in right position 
    while(i<j)
    {
        while(i<up&&nums[i]<=nums[p]) i++;
        while(low<j&&nums[j]>nums[p]) j--;
        if(i<=j) 
        {
            swap(nums,i,j);
            // i++;
            // j--;
        }
    }
    swap(nums,j,p);
    for(int i=0;i<size(nums);i++) cout<<nums[i]<<" ";
    cout<<endl;
    quicksort(nums,j-1,low);
    quicksort(nums,up,j+1);
    return nums;
}

int main ()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> num(n);
    cout<<"enter the elements: ";
    for(int i=0;i<n;i++) cin>>num[i];
    quicksort(num,n-1,0);
    for(int i=0;i<n;i++) cout<<num[i]<<" ";
    return 0;
}