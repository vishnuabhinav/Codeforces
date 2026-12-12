#include<bits/stdc++.h>
using namespace std;

int maxprofit(vector<int> prices)
{
    int maxprofit = 0;
    int mini=prices[0];
    for(int i=0;i<size(prices);i++)
    {
        int profit = prices[i] - mini;
        maxprofit = max(profit, maxprofit);
        mini = min(mini, prices[i]);
    }
    return maxprofit;
}  

int main()
{
    int n;
    cout<<"enter the no.of elements in the array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) cin>>nums[i];

    cout<<"after the opiration: ";
    for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}