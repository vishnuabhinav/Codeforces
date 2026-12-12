#include<bits/stdc++.h>
using namespace std;
// Given an integer array nums. Return all triplets such that:
// i != j, i != k, and j != k
// nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.

vector<vector<int>> sumof3(vector<int> nums)
{
    // brute: tc(n*n*n) ;
    int n = size(nums);
    set<vector<int>> st;
    for(int i =0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k = j+1;k<n;k++)
            {
                if(nums[i]+nums[j]+nums[k]==0)
                {
                    vector<int> temp = {nums[i],nums[j],nums[k]};
                    sort(temp.begin(),temp.end());
                    st.emplace(temp);
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(),st.end());
    return ans;
}

vector<vector<int>> sum3( vector<int> nums)
{
    // better: using hash array to scarch -(i+j);
    int n = size(nums);
    set<vector<int>> st;
    for(int i=0;i<n;i++)
    {
        set<int> hash;
        for(int j=i+1;j<n;j++)
        {
            int third = -(nums[i]+nums[j]);
            if(hash.find(third)!=hash.end())               //if third is in between i and j;
            {
                vector<int> temp= {nums[i],nums[j],third};
                sort(temp.begin(),temp.end());
                st.emplace(temp);
            }
            hash.emplace(nums[j]);                         //storing the jth element as we move forward;
        }
    }
    vector<vector<int>> ans(st.begin(),st.end());
    return ans;
}

vector<vector<int>> sum_3(vector<int> nums)
{
    // optimal: to reduce the set used we sort the array first 
    vector<vector<int>> ans;
    int n = size(nums);
    int sum ;
    sort(nums.begin(),nums.end());
    for(int i =0;i<n;i++)
    {
        if(nums[i]>0) break;                    // hence sorted if all are positive no way we get 0;
        if(i>0&&nums[i]==nums[i-1]) continue;
        int j = i+1;
        int k = n-1;
        while(j<k)
        {
            sum = nums[i]+nums[j]+nums[k];
            if(sum<0) j++;
            else if(sum>0) k--;
            else
            {
                vector<int> temp = {nums[i],nums[j],nums[k]};
                ans.push_back(temp);
                j++;
                k--;
                while(nums[j]==nums[j-1]&&j<k) j++;
                while(nums[k]==nums[k+1]&&j<k) k--;
            }
        }
    }
    return ans;
}

vector<vector<int>> sumof4(vector<int> nums, int target= 0)
{
    //brute:
    int n = size(nums);
    set<vector<int>> st;
    for(int i =0;i<n;i++)
    {
        for(int j =i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                for(int l=k+1;l<n;l++)
                {
                    long long sum = nums[i] + nums[j] ;
                    sum += nums[k];
                    sum += nums[l];
                    if(sum==target)
                    {
                        vector<int> temp = {nums[i],nums[j],nums[k],nums[l]};
                        sort(temp.begin(),temp.end());
                        st.emplace(temp);
                    }
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(),st.end());
    return ans;
}

vector<vector<int>> sum4(vector<int> nums, int target=0)
{
    //better: by harshing 
    set<vector<int>> st;
    int n=size(nums);
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            set<int> hash;
            for(int k=j+1;k<n;k++)
            {
                long long sum = nums[i]+nums[j];
                sum += nums[k];
                int forth = target - sum;                   // this is real forth we are looking for
                if(hash.find(forth)!=hash.end())
                {
                    vector<int> temp = { nums[i],nums[j],nums[k],forth};
                    sort(temp.begin(),temp.end());
                    st.emplace(temp);
                }
                hash.emplace(nums[k]);
            }
        }
    }
    vector<vector<int>> ans(st.begin(),st.end());
    return ans;
}

vector<vector<int>> sum_4(vector<int> nums,int target=0)
{
    // optical: 4 pointer
    sort(nums.begin(),nums.end());
    int n = size(nums);
    vector<vector<int>> ans;
    for(int i =0;i<n;i++)
    {
        if(i>0&&nums[i]==nums[i-1]) continue;
        for(int j=i+1;j<n;j++)
        {
            if(j!=i+1&&nums[j]==nums[j-1]) continue;
            int k=j+1;
            int l=n-1;
            while(k<l)
            {
                long long sum = nums[i]+nums[j];
                sum += nums[k]+nums[l];
                if(sum>target) l--;
                else if(sum<target) k++;
                else 
                {
                    vector<int> temp = {nums[i],nums[j],nums[k],nums[l]};
                    ans.push_back(temp);
                    k++;
                    l--;
                    while(k<l&&nums[k]==nums[k-1]) k++;
                    while(k<l&&nums[l]==nums[l+1]) l--;
                }
            }
        }
    }
    return ans ;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    return 0;
}