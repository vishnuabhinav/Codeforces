#include<bits/stdc++.h>
using namespace std;

int longconsiArray(vector<int> nums)
{
    // brute : checking for each element if its next number exits or not by linear scarch;
    //better : first sort the array then check 
    sort(nums.begin(), nums.end());
    int n = nums.size();
    int longlen = 1;
    int lastele = nums[0];
    int cnt = 1;
    for(int i=1;i<n;i++)
    {
        if(nums[i]- lastele == 1) cnt ++;
        else if (nums[i]-lastele > 1) cnt =1;
        longlen = max(cnt,longlen);
        lastele = nums[i];
    }
    return longlen;
}

int longconsi(vector<int> nums)                     // very high time complexity 
{
    //optimal : with set;
    unordered_set<int> num;
    for(int i=0;i<nums.size();i++) num.emplace(nums[i]);
    int cnt=1;
    int len =1;
    for(auto it : num)
    {
        if(num.find(it-1) == num.end())             //means the it-1 element is not there;
        {
            cnt = 1;
            while(num.find(it+cnt)!=num.end()) cnt++;
            len = max(len,cnt);            
        }
    }
    return len;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    cout<<"the longest sequance in the given array is of length: "<<longconsiArray(nums);
    return 0;
}