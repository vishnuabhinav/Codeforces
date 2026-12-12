#include<bits/stdc++.h>
using namespace std;

//return all sets whos sum gives taget and whos elements are from given set;
//helper;
void helpfindset(vector<int> arr, int k, vector<vector<int>>& ans, vector<int> temp , int n,int sum, int ind)
{
    if(sum>k) return;
    if(ind == n) 
    {
        if(sum==k)
        {
            ans.push_back(temp);
        }
        return ;
    }

    //not take;
    helpfindset(arr,k,ans,temp,n,sum,ind+1);

    //take ;
    sum = sum + arr[ind];
    temp.push_back(arr[ind]);
    helpfindset(arr,k,ans,temp,n,sum,ind);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int k)      // time complexity : exponential = (2^t)*k;
{
    //lets take a helping recursive vector;
    //take not take method;
    int ind =0;
    int sum =0;
    int n = size(candidates);
    vector<int> temp ;
    vector<vector<int>> ans;

    helpfindset(candidates, k, ans,temp, n, sum, ind);

    return ans;
}

int main()
{
    int n ;
    cout<<"enter the value of n: ";
    cin>>n;

    vector<int> arr(n);
    cout<<"enter the values of array: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int target;
    cout<<"enter the value of target sum: ";
    cin>>target;

    vector<vector<int>> ans = combinationSum(arr,target);

    for(int i=0;i<size(ans);i++)
    {
        cout<<" [ ";
        for(int j=0;j<size(ans[i]);j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<" ] ";
    }

}