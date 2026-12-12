//Given an integer array nums of size n containing values from [1, n]
//each value appears exactly once in the array, except for A, which appears twice and B which is missing.
#include<bits/stdc++.h>
using namespace std;

vector<int> misandrepeate(vector<int> nums)
{
    //brute : linear scarch;
    //better : k
    //optimal(mathamatical): difference of sums and difference of sums of squares; we get x+y and x-y
    long long x;// let it be repeating  numsber;
    long long y; //let it be missing number;
    int n = size(nums);
    //we need sum of all 1 to n numsbers and sum of given numbers;
    long long s=0;// sum of numbers;
    long long sn=0;//sum of first n numbers;
    long long s2=0;
    long long s2n=0;
    for(int i=0;i<n;i++)
    {
        s+=nums[i];
        sn+=i+1;
        s2+=(nums[i]*nums[i]);
        s2n+=((i+1)*(i+1));
    }
    long long val = s-sn; // x-y;
    long long val2 = s2-s2n;// (x*x)-(y*y);
    val2 = val2/val; //x+y;
    x=(val+val2)/2;
    y=(val2-val)/2;
    return {(int)x,(int)y};
}

vector<int> misandrepe(vector<int> nums)
{
    //optimal : xor approch;
    int n= size(nums);
    // take the xor of all elements in nums and first n numbers;
    int xr=0;
    for(int i=0;i<n;i++)
    {
        xr^=nums[i];
        xr^=(i+1);
    }
    // xor both to get x^y; where x and y are required numbers;
    // finding the first different bit;
    int bitnum = 0;
    while(1)
    {
        if((xr&(1<<bitnum))!=0) break; // left shit of (0001)2 gives (0010)2
        bitnum++;
    }
    cout<<bitnum<<endl;
    // xoring by seperating them into two groups ;
    int zero = 0;  // group whose bitnum bit is 0
    int one =0;    // bitnum bit =1
    for(int i=0;i<n;i++)          // grouping elements from 1 to n and elements of nums;
    {
        if(((i+1)&(1<<bitnum))==0)
        {
            zero^=(i+1);
        }
        else 
        {
            one ^=(i+1);
        }

        if((nums[i]&(1<<bitnum))==0)
        {
            zero^=nums[i];
        }
        else 
        {
            one ^=nums[i];
        }
    }
    for(int i:nums)
    {
        if(one==i) return {one,zero};
    }
    return {zero,one};
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    for(int i:nums) cout<<i<<" "<<endl;
    vector<int> mnr = misandrepe(nums);
    for(int i=0;i<size(mnr);i++)
    {
        cout<<mnr[i]<<" ";
    }
    return 0;
}