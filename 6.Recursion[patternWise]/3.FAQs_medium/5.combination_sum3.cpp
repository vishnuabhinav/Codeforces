#include<bits/stdc++.h>
using namespace std;

// trying choosing method;
// two conditions: 1. sum == k; 2. no.of taked elements == s;
void choosing_method(vector<int> nums, int n , int k, int s , vector<vector<int>>& ans, vector<int> temp, int ind )
{
    if(size(temp)> s) return;
    if(k == 0 && size(temp)== s)
    {
        ans.push_back(temp);
        for(int i=0;i<size(temp);i++)
        {
            cout<<temp[i];
        }
        return;
    }

    for(int i=ind;i<n;i++)
    {
        if(i>ind && nums[i]==nums[i-1])
        {
            continue;
        }
        if(nums[i]>k) break;
        temp.push_back(nums[i]);
        choosing_method(nums,n,k-nums[i],s,ans,temp,i+1);
        temp.pop_back();
    }

    return;
}

vector<vector<int> > combinationSum3(int s, int k)
{
    // s = size of the subset needed;
    // k = target sum;
    vector<int> nums;
    nums = {1,2,3,4,5,6,7,8,9};
    int n = size(nums);
    vector<vector<int>> ans;
    vector<int> temp;
    choosing_method(nums,n,k,s,ans,temp,0);

    return ans;
}

int main()
{
    int s; 
    cout<<"enter the lenght of subset needed: ";
    cin>>s;

    int k ;
    cout<<"enter the target sum: ";
    cin>>k;

    vector<vector<int>> ans;

    ans = combinationSum3(s,k);

    cout<<"the result: ";

    for(int i=0;i<size(ans);i++)
    {
        cout<<"[ ";
        for(int j=0;j<size(ans[i]);j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<" ]";
    }

    return 0;
}