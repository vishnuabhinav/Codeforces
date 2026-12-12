#include<bits/stdc++.h>
using namespace std ;

// return all the possible sums with the given elements ;
void help_subsetSums(vector<int> nums, int n , int ind, vector<int>& ans, int sum)
{
    if(ind == n)
    {
        ans.push_back(sum);
        return;
    }

    // not take;
    help_subsetSums(nums,n,ind+1,ans,sum);
    //take;
    sum += nums[ind];
    help_subsetSums(nums,n,ind+1,ans, sum);

    return;
}

vector<int> subsetSums(vector<int>& nums)
{
    int n = size(nums);
    vector<int> ans;
    help_subsetSums(nums,n,0,ans,0);

    return ans;
}

int main()
{
    int n ;
    cout<<"enter the value of n: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"enter the values in nums: ";
    for(int i=0;i<n;i++)
    {   
        cin>>nums[i];   
    }

    vector<int> ans = subsetSums(nums);

    cout<<"the result: ";
    for(int i=0;i<size(ans);i++)
    {
        cout<<ans[i]<<" ";
    }

    return 0;

}