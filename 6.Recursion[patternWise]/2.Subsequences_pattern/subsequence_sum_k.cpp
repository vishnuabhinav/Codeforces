#include<bits/stdc++.h>
using namespace std;

//// for printing all the subsequences of sum k; 
// optimal : forming all the subsequences and finding the sum k;
void printS1(vector<int> arr, int ind ,vector<int> temp, int sum, int k , int n , vector<vector<int>>& ans)
{
    //using the take not take method ;
    if(ind == n)
    {
        if(sum==k)
        {
            ans.push_back(temp);
        }
        return ;
    }

    //not take case;
    printS1(arr, ind+1, temp, sum , k, n, ans);
    //take case;
    sum += arr[ind];
    temp.push_back(arr[ind]);
    printS1(arr,ind+1, temp, sum, k, n, ans);
}

//helpper for the checksubsequencesum function;
void checkhelp(vector<int> nums, int k,int n, int ind, int & check, int sum )
{
    if(ind == n)
    {
        if(sum ==k) check++;
        return ;
    }

    checkhelp(nums,k,n,ind+1,check,sum);

    sum = sum + nums[ind];
    checkhelp(nums,k,n,ind+1,check,sum);
    

}

int checkSubsequenceSum(vector<int>& nums, int k) 
{
    int check = 0;
    int n = size(nums);
    int ind =0;
    int sum =0 ;
    //take not take method until we get true;
    // check sum and change the check value;
    checkhelp(nums,k,n,ind,check,sum);

    return check;
}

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

    vector<vector<int>> ans;
    vector<int> temp;
    int sum =0;
    int k;
    cout<<"enter the value of K: ";
    cin>>k;
    int ind = 0;
    // printS1(nums,ind,temp,sum,k,n,ans);

    cout<<endl<<checkSubsequenceSum(nums,k);


    // cout<<"the subarrays with sum "<<k<<" are: "<<endl;
    // for(int i=0;i<size(ans);i++)
    // {
    //     for(int j=0;j<size(ans[i]);j++)
    //     {
    //         cout<<ans[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    return 0;
}