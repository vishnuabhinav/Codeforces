#include<bits/stdc++.h>
using namespace std;

int missing(vector<int> nums)
{
    //brute : for(0 to n) inner loop itterate through nums and check tc:o(n*n) sc:o(1);
    //better : harshing by another array of frequancy tc:o(2n) sc:o(n);
    // optimal sol 1: sum
    int n = size(nums);
    long long sum1 = (n*(n+1))/2;
    int sum2=0;
    for(int i: nums) sum2 += i;
    return sum1 - sum2;
}

int mis(vector<int> nums)
{
    //optimal sol 2: XOR
    int xor1=0,xor2=0;
    for(int i=0;i<size(nums);i++)
    {
        xor1 = xor1^nums[i];
        xor2 = xor2^(i+1);
    }
    //xor2^(size(nums)+1);      // if we dont say including 0;
    return xor1^xor2;
}

int max1s(vector<int> nums)
{
    int cnt=0;
    int maxi=0;
    for(int i:nums)
    {
        if(i==1) cnt++;
        maxi = max(maxi,cnt);
        if(i!=1) cnt=0;
    }
    return maxi;
}

int onlyonce(vector<int> nums)
{
    // brute : do it with a couter and nested loop both runing from 0 to n;
    // better : harshing with array and with map here the time complexity and space complexity is imp
    //optimal solution:       tc = o(n); sc = o(1);
    int xor1=0;
    for(int i:nums) xor1 = xor1^i;
    return xor1;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    cout<<"the missing element is: "<<missing(nums)<<endl;
    cout<<"the missing element is: "<<mis(nums);
    cout<<"the maximum no.of consicative 1's is: "<<max1s(nums);
    return 0;
}