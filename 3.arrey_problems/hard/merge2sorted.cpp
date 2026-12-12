#include<bits/stdc++.h>
using namespace std;

// mergign the arrays imaginaryly and sort them so that the 

void merges(vector<int> nums1, vector<int> nums2)
{
    // brute : use a new array of size n1 + n2 ;
    //better: two pointer 
    int n1 = size(nums1);
    int n2 = size(nums2);
    int left =n1-1, right = 0;
    while ( left>=0&&right<n2)
    {
        if(nums1[left]>nums2[right])
        {
            swap(nums1[left],nums2[right]);
            left--;
            right++;
        }
        else{
            break;
        }
    }
    sort(nums1.begin(),nums1.end());
    sort(nums2.begin(),nums2.end());
}

void swapgenerated(vector<int> &nums1, vector<int>& nums2, int left,int right)
{
    if(nums1[left]>nums2[right])
    {
        int temp = nums1[left];
        nums1[left] = nums2[right];
        nums2[right] = temp;
    }
}

void merge(vector<int> nums1, vector<int> nums2)
{
    //opitmal: gap method ; where initial gap is avegare of lengths and becomes half at every ittiration
    int n = size(nums1);
    int m = size(nums2);
    int left, right;
    int length = n+m;
    int gap = (length/2)+(length%2);
    while (gap>0)
    {
        left = 0;
        right = left+gap;
        while (right<length)
        {
            if(left<n&&right<n)
            {
                swapgenerated(nums1,nums1,left,right);
            }
            else if (left>=n)
            {
                swapgenerated(nums2,nums2,left-n,right-n);
            }
            else 
            {
                swapgenerated(nums1,nums2,left,right-n);
            }
            left++;
            right++;
        }
        if(gap==1) break;
        gap = (gap/2) + (gap%2);
    }
}

// below : merging the 2nd array into first as first contain 0s at the end for merge

void merging(vector<int> & nums1,int m, vector<int> & nums2, int n)         //first own algorythm 
{
    //brute: take a extra array and store the elements in that first ;  
    //better : take two pointers and replace zeros with the 2nd array and sort it ;
    //may be optimal : 3 pointer approch;
    // acc to question there are m actual elements in array one and n elements in array two but the size of array one is n+m;
    int left = m-1;
    int right =n-1;
    int mid = m+n-1;
    while(left>=0&&right>=0)
    {
        if(nums1[left]<nums2[right])
        {
            nums1[mid]=nums2[right];
            mid--;
            right--;
        }
        else 
        {
            nums1[mid]=nums1[left];
            left--;
            mid--;
        }
    }
    while(right>=0)
    {
        nums1[mid]=nums2[right];
        right--;
        mid--;
    }
}

int main()
{
    int n1;
    cout<<"enter the no.of elements in the array1: ";
    cin>>n1;
    vector<int> nums1(n1);
    cout<<"enter the elements of the array2: ";
    for(int i=0;i<n1;i++) cin>>nums1[i];
    int n2;
    cout<<"enter the no.of elements in the array2: ";
    cin>>n2;
    vector<int> nums2(n2);
    cout<<"enter the elements of the array2: ";
    for(int i=0;i<n2;i++) cin>>nums2[i];    
    return 0;
}