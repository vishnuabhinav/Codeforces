#include<bits/stdc++.h>
using namespace std;

//////////////////////////////////////////////// brute /////////////////
// take not take type;
// same as the combination one but using the set will give us the uniques elements;
void help_combinationSum2_brute(vector<int> arr, int k,int n, int ind, vector<int> temp , set<vector<int>>& ans)
{
    if(k<0) return ;
    if(ind == n) 
    {
        if(k == 0) 
        {
            ans.emplace(temp);
        }
        return ;
    }

    //not take case;
    help_combinationSum2_brute(arr, k, n, ind+1, temp, ans);

    //take case;
    temp.push_back(arr[ind]);
    help_combinationSum2_brute(arr, k-arr[ind], n, ind+1, temp, ans);
}

vector<vector<int> > combinationSum2_brute(vector<int>& candidates, int target)
{
    int n = size(candidates);
    sort(candidates.begin(),candidates.end());
    int ind =0;
    vector<int> temp;
    set<vector<int>> ans;
    help_combinationSum2_brute(candidates, target, n, ind, temp, ans);

    vector<vector<int>> v(ans.begin(), ans.end());

    return v;
}

/////////////////////////////////////////////////////////////////// optimal soluiton ///////////////////////////////////////////////////////////////
// checking which element to choose at evey turn ;

void helper_optimal(vector<int> arr, int k , int n , int ind, set<vector<int>>& ans , vector<int> temp)
{
    if(k == 0)
    {
        ans .emplace(temp);
        return ;                
    }

    for(int i=ind; i<size(arr);i++)
    {
        if(ind<i && arr[i]==arr[i-1]) continue;
        if(arr[i]>k) break;
        temp.push_back(arr[i]);
        helper_optimal(arr,k-arr[i],n,i+1,ans,temp);
        temp.pop_back();
    }
}

vector<vector<int>> combinationSum2(vector<int>& candidates, int target)
{
    int n = size(candidates);
    sort(candidates.begin(),candidates.end());
    set<vector<int>> ans;
    vector<int> temp;
    helper_optimal(candidates , target, n, 0 , ans , temp);

    vector<vector<int>> v(ans.begin(),ans.end());

    // cout<<"output in the function: "<<endl;

    // for(int i=0;i<size(v);i++)
    // {
    //     cout<<" [ ";
    //     for(int j=0;j<size(v[i]);j++)
    //     {
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<" ]";
    // }
    // cout<<endl;

    return v;
}


int main()
{
    int n ;
    cout<<"enter the value of n: " ;
    cin>>n;
    vector<int> arr(n);
    cout<<"enter the elements of the arr: ";
    for(int i=0 ;i<n; i++)
    {
        cin>>arr[i];
    }

    int target;
    cout<<"enter the target: ";
    cin>>target;

    vector<vector<int>> ans;
    ans = combinationSum2(arr, target);

    cout<<"all possible combinations are: " ;

    for(int i=0;i<size(ans);i++)
    {
        cout<<" [ ";
        for(int j=0;j<size(ans[i]);j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<" ]";
    }

    return 0;
}