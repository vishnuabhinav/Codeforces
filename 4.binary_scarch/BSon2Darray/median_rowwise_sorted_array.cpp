#include<bits/stdc++.h>
using namespace std;

// brute: rearrange into a 1d array and sort it then find the midle element;
// tc = O(n*m*(log2 n*m)); sc = o(1);

// optimal: BS;
//upperbound:
int upperbound(vector<int> arr, int k)
{
    int n = size(arr);
    int low =0;
    int high = n-1;
    while (low<=high)
    {
        int mid = low + ( high - low)/2;
        if(arr[mid] <= k)
        {
            low = mid+1;   //its lesser then k so we need to increase;
        }
        else 
        {
            high = mid -1;
        }
    }
    return low ;
}

// computing no.of elements lower than the given element in total;
int nofelements(vector<vector<int>> mat, int k)
{
    int cnt = 0;
    int n = size(mat);
    for(int i=0;i<n;i++)
    {
        cnt += upperbound(mat[i],k);
    }
    return cnt ;
}

// for a element to be median we need fixed no.of elements before it;
// range is min of all to max of all 
int median(vector<vector<int>> mat)
{
    int n = size(mat);
    int m = size(mat[0]);
    int low = INT_MAX;
    int high = INT_MIN;
    for(int i=0;i<n;i++)
    {
        low = min(low , mat[i][0]);             // min of total matrix is min of first row;
        high = max(high , mat[i][m-1]);         //max of total matrix is max of last row;      as they are sorted rowwise;
    }

    int req = (n*m)/2;
    while(low<=high)
    {
        int mid = low + (high - low)/2;
        if(nofelements(mat , mid) <= req) low = mid+1;
        else high = mid -1;
    }
    return low ;
}