#include<bits/stdc++.h>
using namespace std;

// we have to find the row with max no.of 1s from a matrix;

// brute: we can go through all the colomn and rows 
// tc = o(n*m); sc = o(1);
// hence the 1s are arranged in assending order we can decrease the time taken to find the no.of 1s;
//hence we need to find the first one we get in a row ;
//we can use lowerbound(1); upperbound(0); or firstoccurence(1);

int lowerbound(vector<int> nums , int k)
{
    int low =0;
    int high = size(nums) - 1;
    while(low<=high)
    {
        int mid = low + (high-low)/2;
        if(nums[mid] == k)
        {
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return low;
}

int row_with_max_1(vector<vector<int>> mat)      // tc = O(n * log2 m); sc = o(1); 
{
    int n = size(mat[0]);
    int m = size(mat);

    int maxcnt =0;
    int maxind = -1;
    for(int i=0;i<m;i++)
    {
        int cnt =0;
        cnt = n - lowerbound(mat[i] , 1);
        if(cnt > maxcnt)
        {
            maxcnt = cnt;
            maxind = i;
        }
    }
    return maxind;
}

int main()
{
    int n;
    cout<<"enter the no.of elements a row: ";
    cin>>n;
    int m;
    cout<<"enter the no.of elements a colomn: ";
    cin>>m;
    vector<vector<int>> nums(n, vector<int>(m));
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>nums[i][j];
    cout<<"the gien array is : "<<endl;
    for(int i=0;i<n;i++)
    { 
        for(int j=0;j<m;j++)
        {
            cout<<nums[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"the row with max no.of 1s: " ;
    cout<< row_with_max_1(nums);
    return 0;
}