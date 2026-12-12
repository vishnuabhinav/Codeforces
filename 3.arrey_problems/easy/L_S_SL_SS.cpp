#include<bits/stdc++.h>
using namespace std;

int largest(vector<int> &nums,int n)
{
    //brute force solution is to sort the arrey and return the last element
    int largest = nums[0];
    for(int i=0;i<n;i++)
    {
        if(nums[i]>largest) largest= nums[i];
    }
    return largest;
}

int Slargest(vector<int> &nums, int n)
{
    //brute force code is to sort it and find a loop to find second largest element (in case of multiple same valued functions)
    // so it take o(n+nlog(n))
    // better solution is to find largest by loop and find another largest except that with another loop -- o(2n);
    //optimised solution is 
    int large = nums[0];
    int slarge= INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(large<nums[i])
        {
            large = nums[i];
            slarge = large;
        }

        if(slarge<nums[i]&&nums[i]!=large) slarge = nums[i];
    }
    return slarge;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in arrey: ";
    cin>>n;
    vector<int> num(n);
    cout<<"enter the elements of arrey: ";
    for(int i=0;i<n;i++) cin >> num[i];

    // cout<<"the largest element is: ";
    // cout<<largest(num,n);
    
    cout<<"the second largest element is: ";
    cout<<Slargest(num,n);
    return 0;
}