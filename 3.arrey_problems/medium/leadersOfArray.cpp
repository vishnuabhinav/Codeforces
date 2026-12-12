#include<bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> nums)
{
    // brute : for each element check whether they are leader or not;
    //optimal : to come from back of the array ;
    int n= size(nums);
    int max = nums[n-1] ;
    vector<int> leaders;
    leaders.push_back(nums[n-1]);
    for(int i=n-2;i>=0;i--)
    {
        if(nums[i]>max)
        {
            max = nums[i];
            leaders.push_back(nums[i]);     // but here the order of the leaders is reversed;
        }
    }
    reverse(leaders.begin(),leaders.end());
    return leaders;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    vector<int> leader = leaders(nums);
    cout<<"leaders of the given array are: ";
    for(int i=0;i<leader.size();i++) cout<<leader[i]<<" ";
    return 0;
}