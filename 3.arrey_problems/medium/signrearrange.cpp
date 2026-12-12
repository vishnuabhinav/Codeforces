#include<bits/stdc++.h>
using namespace std;

vector<int> rearrangesign(vector<int> &nums)
{
    //brute:                      //works even if the no.of positive and negative numbers not equal 
    vector<int> positive;
    vector<int> negative;
    for(int i:nums)
    {
        if(i>=0) positive.push_back(i);
        else negative.push_back(i);
    }
    int i=0;
    int j=0;
    while(i<size(positive)&&j<size(negative))
    {
        nums[2*i]= positive[i];
        nums[2*j+1]= negative[j];
        i++;
        j++;
    }
    if(size(positive)>size(negative))
    {
        int index = 2*size(negative);
        for(int i=size(negative);i<size(positive);i++)
        {
            nums[index + i]= 0;
        }
    }
    else 
     {
        int index = 2*size(positive);
        for(int i=size(positive);i<size(negative);i++)
        {
            nums[index + i]= 0;
        }
    }
    return nums;
}

vector<int> signarrange(vector<int> nums)
{
    //optimal aproch which is not much special then brute // only applicable when no.of positive and no.of negative numbers are equal;
    int pos =0;
    int neg = 1;
    int n= size(nums);
    vector<int> arr(n,0);
    for(int i=0;i<n;i++)
    {
        if(nums[i]>=0)
        {
            arr[pos] = nums[i];
            pos+=2;
        }
        else 
        {
            arr[neg] = nums[i];
            neg+=2;
        }
    }
    return arr;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    nums = signarrange(nums);

    // rearrangesign(nums);
    cout<<"after the opiration: ";
    
    for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}