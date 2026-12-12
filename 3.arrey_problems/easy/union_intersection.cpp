#include<bits/stdc++.h>
using namespace std;

vector<int> unionArray(vector<int> nums1, vector<int> nums2)                //tc = n1logn + n2logn + n1 + n2; sc = (n1 + n2)+(n1+n2)
{
    // brute
    set<int> st;
    for(int  i=0; i<size(nums1);i++) st.emplace(nums1[i]);
    for(int  i=0; i<size(nums2);i++) st.emplace(nums2[i]);
    vector<int> union_nums(size(st));
    int i=0;
    for(int n:st) union_nums[i++] = n;
    return union_nums;
}

vector<int> unionOfarray(vector<int> nums1, vector<int> nums2)              //tc = n1 + n2; sc = n1 + n2
{
    // optimal solution
    int i=0, j=0;
    int n1= size(nums1);
    int n2 = size(nums2);
    vector<int> un;
    while(i<n1 && j<n2)
    {
        if(nums1[i]<=nums2[j])
        {
            if(size(un)==0 || un.back()!=nums1[i]) un.push_back(nums1[i]);
            i++;
        }
        else 
        {
            if(size(un)==0 || un.back()!=nums2[j]) un.push_back(nums2[j]);
            j++;
        }
    }
    while(i<n1) 
    {
        if(size(un)==0 || un.back()!=nums1[i]) un.push_back(nums1[i]);
        i++;
    }
    while(j<n2)
    {
        if(size(un)==0 || un.back()!=nums2[j]) un.push_back(nums2[j]);
        j++;
    }
    return un;
}

vector<int> intersection(vector<int> nums1, vector<int> nums2)              //tc = n1*n2 ; sc = n2;
{
    int n1 = size(nums1), n2 = size(nums2);
    vector<int> visited(n2,0);
    vector<int> intersection;
    int i,j;
    for(i=0;i<n1;i++)
    {
        for(j=0;j<n2;j++)
        {
            if(nums1[i]==nums2[j]&&visited[j]==0) 
            {
                intersection.push_back(nums1[i]);
                visited[j]++;
            }
            if(nums1[i]<nums2[j]) break;
        }
    }
    return intersection;
}

vector<int> intersec(vector<int> nums1, vector<int> nums2)
{
    int n1= size(nums1), n2 = size( nums2);
    int i=0,j=0;
    vector<int> intersection;
    while(i<n1&&j<n2)
    {
        if(nums1[i]<nums2[j]) i++;
        else if(nums1[i]>nums2[j]) j++;
        else if(nums1[i]==nums2[j]) 
        {
            intersection.push_back(nums1[i]);
            i++;
            j++;
        }
    }
    return intersection;
}

int main()
{
    int n1;
    cout<<"enter the no.of elements in the array1: ";
    cin>>n1;
    vector<int> nums1(n1);
    cout<<"enter the elements of the array1: ";
    for(int i=0;i<n1;i++) cin>>nums1[i];
    int n2;
    cout<<"enter the no.of elements in the array2: ";
    cin>>n2;
    vector<int> nums2(n2);
    cout<<"enter the elements of the array2: ";
    for(int i=0;i<n2;i++) cin>>nums2[i];
    vector<int> union_nums;
    // brute union:
    // union_nums = unionArray(nums1,nums2);
    //optimal union:
    // union_nums = unionOfarray(nums1,nums2);
    //brute intersection:
    // union_nums = intersection(nums1,nums2);
    // optimal 
    union_nums = intersec(nums1,nums2);
    for(int i:union_nums) cout<<i<<" ";
}