#include<bits/stdc++.h>
using namespace std;

// (1<<i) means 1 leftshit by i; (1)= 001; (1<<2)= 100;

// subsets
vector<vector<int>> subsets1(vector<int>& nums) 
{
    int n = size(nums);

    //from 0 to 2^n-1 which can be represented as 1<<n (left shift);
    int si = 1<<n;
    vector<vector<int>> ans ;
    for(int i =0 ;i<si;i++)         //i represents numbers which is in binary indirectly indicating which element to take;
    {
        vector<int> temp ;
        for(int j=0;j<n;j++)       // the selection will occure in this loop;
        {
            if(i&(1<<j)) temp.push_back(nums[j]);    // (1<<j) moves 1 from left to right ; and i stores the info about which index element should be choosen;
        }

        ans . push_back(temp);
    }

    return ans;
}

/////////////////////////////////////////////////  recurcive  //////////////////////////

void helper(vector<int> nums, int ind, int n, vector<int> temp, vector<vector<int>>& ans)
{
    if(ind == n)
    {
        ans.push_back(temp);
        for(int i=0;i<size(temp);i++)
        {
            cout<<temp[i]<<" ";
        }
        cout<<endl;
        return;
    }

    //not taking case;
    helper(nums,ind+1,n ,temp, ans);

    //taking case;
    temp.push_back(nums[ind]);
    helper(nums,ind+1,n,temp,ans);

    cout<<"one more reccurtion: "<<endl;

    return;

}

vector<vector<int>> subsets(vector<int>& nums) 
{
    // take and  not take method ;
    // making a help recursive function;
    vector<vector<int>> ans;
    int n = size(nums);
    int ind=0;
    vector<int> temp;
    helper(nums,ind,n,temp,ans);

    return ans;
}

int main()
{
    int n ;
    cout<<"enter the size: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"enter the elements of the set: ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    vector<vector<int>> powerset;
    powerset = subsets(nums);

    cout<<"the subsets : "<<endl;

    for(int i=0;i<size(powerset);i++)
    {
        for(int j=0;j<size(powerset[i]);j++)
        {
            cout<<powerset[i][j]<<" ";
        }
        cout<<endl;
    }

    return  0;
}