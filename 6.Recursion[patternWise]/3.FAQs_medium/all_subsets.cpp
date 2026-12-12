#include<bits/stdc++.h>
using namespace std;

// returning all the subsets  possible ;
//take not take method;
void method1_help(vector<int> nums, int n, int ind , set<vector<int>>& ans, vector<int> temp)
{
    if(ind == n) 
    {
        ans.emplace(temp);
        return;
    }

    //not take;
    method1_help(nums,n,ind+1,ans,temp);

    // take;
    temp.push_back(nums[ind]);
    method1_help(nums,n,ind+1,ans, temp);

    return ;
}

vector<vector<int>> subsetsWithDup_method1(vector<int>& nums)
{
    int n = size(nums);
    set<vector<int>> ans;
    vector<int> temp;
    method1_help(nums,n,0,ans,temp);

    vector<vector<int>> answer(ans.begin(),ans.end());

    return answer;
}

///// chossing which elements to choose at every reccursion;                      //////////////////this is not correct; only some part of the power set is printed
// void method2_help(vector<int> nums, int n, int ind, vector<vector<int>>& ans, vector<int> temp)
// {
//     // no need to write if(n==ind) ; if it is true the for loop will not work ;
//     if(ind == n) 
//     {
//         ans.push_back(temp);
//         return ;
//     }
    

//     for(int i=ind;i<n;i++)
//     {
//         if(i>ind && nums[i]==nums[i-1])
//         {
//             continue;
//         }
//         else 
//         {
//             // take case;
//             temp.push_back(nums[i]);
//             method2_help(nums,n,i+1, ans,temp);          // choosing the ind'th index as ith element;
//             temp.pop_back();
//         }
//     }

//     return;
// }

// vector<vector<int>> subsetsWithDup(vector<int> nums)
// {
//     sort(nums.begin(),nums.end());
//     int n = size(nums);
//     vector<vector<int>> ans;
//     vector<int> temp;
//     method2_help(nums,n,0,ans,temp);

//     return ans;
// }

int main()
{
    int n;
    cout<<"enter the value of n: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"enter the values of nums: ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    vector<vector<int>> ans1 = subsetsWithDup_method1(nums);

    cout<<"the results of method1 : ";
    for(int i=0;i<size(ans1);i++)
    {
        cout<<"[ ";
        for(int j=0;j<size(ans1[i]);j++)
        {
            cout<<ans1[i][j]<<" ";
        }
        cout<<" ]";
    }


}
