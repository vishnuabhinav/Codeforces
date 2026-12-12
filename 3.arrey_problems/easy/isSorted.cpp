#include<bits/stdc++.h>
using namespace std;

bool isSorted(vector<int>& nums)
{
    int n = size(nums);
    for(int i=1;i<n;i++)
    {
        if(nums[i-1]>nums[i]) return false;
    }
    return true;
}

    bool check(vector<int>& nums) {            //is it sorted even by rotating the arrey 
        int k;
        int n = size(nums);
        int j;
        for(int i=0;i<n;i++)                   // [2,3,1]
        {
            // cout<<"run"<<endl;
            int cnt=0;
            for(j=i+1;j<n;j++)
            {
                if(nums[j-1]>nums[j])
                {
                    cnt++;
                    break;
                }
            }
            k=n-1;
            if(cnt>0) continue;
            for(j=0;j<i;j++)
            {
                if(nums[k]>nums[j])
                {
                    cnt++;
                    break;
                }
                k=j;
            }
            if(cnt==0) return true;
        }
        return false;
    }

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of arrey: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    // cout<<isSorted(nums);
    cout<<check(nums);
    return 0;
}