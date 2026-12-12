#include<bits/stdc++.h>
using namespace std;

int majorityelement(vector<int> nums)
{
    // brute : linear scarch for each element 
    // better : harshing with a map 
    // optimal : by "moors voteing algo";
    int cnt =0;
    int majele;
    for(int i = 0; i<size(nums);i++)
    {
        if(cnt==0)
        {
            majele = nums[i];
            cnt=1;
        }
        else if(nums[i]==majele) cnt++;
        else cnt--;
    }
    int freq=0;
    for(int i=0;i<size(nums);i++) if(nums[i]==majele) freq++;
    if(freq>=(size(nums)/2)) return majele;
    return -1;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    cout<<"the majority element from the array is: "<<majorityelement(nums);

    // cout<<"after the opiration: ";
    // for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}