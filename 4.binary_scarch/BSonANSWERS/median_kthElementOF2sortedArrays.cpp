#include<bits/stdc++.h> 
using namespace std;

//writing direct optimal approch which is using binary scarch;

// the given mid corresponds to the array with less elements ; always the nums1 have least no.of elements;
//check function:
int checkcond(vector<int> nums1, vector<int> nums2, int mid1)
{
    int n1 = size(nums1);
    int n2 = size(nums2);
    // l1 left of mid1 of nums1 
    // mid 1 represents no.of elements taken from first array;
    // mid2 is the remaining no.of elements needed to equally part them 
    int mid2 = (n1+n2+1)/2 - mid1;      // why +1;
    int l1 = INT_MIN;
    int l2 = INT_MIN;
    int r1 = INT_MAX;
    int r2 = INT_MAX;
    if(mid1-1 >= 0) l1 = nums1[mid1-1];
    if(mid1+1 <= n1) r1 = nums1[mid1];
    if(mid2-1 >= 0) l2 = nums2[mid2-1];
    if(mid2+1 <= n2) r2 = nums2[mid2];

    if(l1>r2) return -1;
    if(l2>r1) return 1;

    return 0;
}

// BS : 
int median_of_sorted_arrays(vector<int> nums1, vector<int> nums2)
{
    int n1 = size(nums1);
    int n2 = size(nums2);
    if(n1>n2) return median_of_sorted_arrays(nums2, nums1);
    // so we ensure that n1<n2 
    // have to do a BS on choosing numbers from nums1;
    int low = 0;
    int high = n1-1;

    while(low <= high)
    {
        int mid1 = low + ( high- low)/2;
        // l1 left of mid1 of nums1 
        // mid 1 represents no.of elements taken from first array;
        // mid2 is the remaining no.of elements needed to equally part them 
        int mid2 = (n1+n2+1)/2 - mid1;      // why +1;
        int l1 = INT_MIN;
        int l2 = INT_MIN;
        int r1 = INT_MAX;
        int r2 = INT_MAX;
        if(mid1-1 >= 0) l1 = nums1[mid1-1];
        if(mid1 <= n1) r1 = nums1[mid1];
        if(mid2-1 >= 0) l2 = nums2[mid2-1];
        if(mid2 <= n2) r2 = nums2[mid2];

        if(l1>r2) high = mid1-1;
        else if(l2>r1) low = mid1+1;
        else 
        {
            int n = n1+n2;
            if(n%2 == 1) return max(l1,l2);
            return ((double)(max(l1,l2) + min(r1,r2))/2.0);
        }
    }
    return 0;
}

// I think both of these are correct but in the first one there i ssome error i couldint find ;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    int n1 = size(nums1);
    int n2 = size(nums2);
    if(n1>n2) return findMedianSortedArrays(nums2, nums1);
    // so we ensure that n1<n2 
    // have to do a BS on choosing numbers from nums1;
    int low = 0;
    int high = n1;

    while(low <= high)
    {
        int mid1 = low + ( high- low)/2;
        // l1 left of mid1 of nums1 
        // mid 1 represents no.of elements taken from first array;
        // mid2 is the remaining no.of elements needed to equally part them 
        int mid2 = (n1+n2+1)/2 - mid1;      // why +1;
        int l1 = INT_MIN;
        int l2 = INT_MIN;
        int r1 = INT_MAX;
        int r2 = INT_MAX;
        if(mid1-1 >= 0) l1 = nums1[mid1-1];
        if(mid1 < n1) r1 = nums1[mid1];
        if(mid2-1 >= 0) l2 = nums2[mid2-1];
        if(mid2 < n2) r2 = nums2[mid2];

        if(l1<=r2 && l2<=r1) 
        {
            int n = n1+n2;
            if(n%2 == 1) return max(l1,l2);
            return ((double)(max(l1,l2) + min(r1,r2))/2.0);
        }
        else if(l1> r2)
        {
            high = mid1-1;
        }
        else low = mid1+1;
    }

    return 0;
}

// returning the kth element when we mix two sorted arrays 
int kth_element_of_2sorted_arrays(vector<int> nums1, vector<int> nums2, int k)
{
    int n1 = size(nums1);
    int n2 = size(nums2);
    if(n1>n2) kth_element_of_2sorted_arrays(nums2,nums1,k);
    int low = max(0, k-n2);          // if n2<k then we cannot take 0 elements from nums1;
    int high = min(n1,k);   // taking the smallest element as high 
    while (low <= high)
    {
        int mid1 = low + (high - low )/2;
        // mid1 < n1  for all low and high ;
        int mid2 = k - mid1;
        // now defining l1,l2,r1,r2 ;
        int l1 = INT_MIN;
        int l2 = INT_MIN;
        int r1 = INT_MAX;
        int r2 = INT_MAX;
        // upto mid it is first imaginary part and from mid it is second imaginary part ;
        if(mid1-1 >= 0) l1 = nums1[mid1-1];
        if(mid2-1 >= 0) l2 = nums2[mid2-1];
        if(mid1 < n1) r1 = nums1[mid1];
        if(mid2 < n2) r2 = nums2[mid2];

        // confirming is this division is correct or not ;
        if(l1 <= r2 && l2 <= r1)
        {
            return max(l1,l2);
        }
        else if(l1 > r2) 
        {
            high = mid1-1;
        }
        else low = mid1 + 1;
    }
    return 0;
}

int main()
{
    int n1 ;
    cout<<"enter the no.of elements in first array: " ;
    cin>>n1;
    int n2 ;
    cout<<"enter the no.of elements in second array: ";
    cin>>n2;
    vector<int> nums1(n1);
    cout<<"enter the elements of array 1: ";
    for(int i=0;i<n1;i++) cin>>nums1[i];
    vector<int> nums2(n2);
    cout<<"enter the elements of array 2: ";
    for(int i=0;i<n2;i++) cin>> nums2[i];
    
    int k ;
    cout<<"enter the k: ";
    cin>>k;

    cout<<"the kth element of two sorted arrays is: ";
    cout<<kth_element_of_2sorted_arrays(nums1,nums2,k);

}