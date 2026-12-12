#include<bits/stdc++.h>
using namespace std;

vector<int> duplicateRemove(vector<int> &nums)
{
    // brute force approch is to store them in a set and again retake from there 
    int n = size(nums);
    set<int> st;
    for(int i=0;i<n;i++) st.emplace(nums[i]);
    n = size(st);
    int i=0;
    // for(auto it = st.begin();it!=st.end();it++) nums[i++] = *it;
    for(auto it:st) nums[i++] = it;
}

vector<int> removeDuplicates(vector<int>& nums)
{
    // the optimal approch
    int n = size(nums);
    int i=0;
    for(int j=0;j<n;j++)
    {
        if(nums[j]!=nums[i]) 
        {
            nums[i+1]=nums[j];
            i++;
        }
    }
    return nums;
}

/////////////////////// leet code /////////////////
int removeDuplicates1(vector<int>& nums) {
        int n = size(nums);
    int i=0;
    for(int j=0;j<n;j++)
    {
        if(nums[j]!=nums[i]) 
        {
            nums[i+1]=nums[j];
            i++;
        }
    }

    vector <int> ans(i+1) ;
    for(int j=0;j<=i;j++)
    {
        ans[j] =  nums[j];
    }

    nums = ans;

    return size(nums);
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the arrey: ";
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++) cin>>nums[i];
}