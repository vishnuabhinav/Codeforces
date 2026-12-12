#include<bits/stdc++.h>
using namespace std;

vector<int> majorityele(vector<int> nums)
{
    // brute: cheking each element and storing in a list ;
    int n = size(nums);
    vector<int> major;
    int cnt =0;
    for(int i=0;i<n;i++)
    {
        if(major.size()==0||major[0]!=nums[i])
        {
                cnt =0;
            for(int j=0;j<n;j++)
            {
                if(nums[j]==nums[i]) cnt++;
            }
            if(cnt==(n/3))
            {
                major.push_back(nums[i]);
            }
        }
        if(major.size()==2) break;
    }
    return major;
}

vector<int> majorelement(vector<int> nums)
{
    // better : using harsh array;
    // optimal: same as major element by n/2 ... the counting plan;
    int n = nums.size();
    int cnt1=0,cnt2=0;
    int ele1 = INT_MIN;
    int ele2 = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(cnt1==0&&ele2!=nums[i])
        {
            cnt1++;
            ele1 = nums[i];
        }
        else if (cnt2==0&&ele1!=nums[i])
        {
            cnt2++;
            ele2 = nums[i];
        }
        else if (nums[i]==ele1) cnt1++;
        else if (nums[i]==ele2) cnt2++;
        else
        {
            cnt1--;
            cnt2--;
        }
    }
    vector<int> major;
    cnt1=0;
    cnt2=0;
    // manual check;
    for(int i =0;i<n;i++)
    {
        if(nums[i]==ele1) cnt1++;
        if(nums[i]==ele2) cnt2++;
    }
    int mini = (n/3)+1;
    if(cnt1>=mini) major.push_back(ele1);
    if(cnt2>=mini) major.push_back(ele2);
    return major;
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