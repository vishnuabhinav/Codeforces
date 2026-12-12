#include<bits/stdc++.h>
using namespace std;

//finding any one of the peak element in the 2d array ;
// algo: 
// first find the max element in a mid col then check is it peak element or not;

//function for the max elements index in the given col;
int maxindex(vector<vector<int>> mat,int n, int m, int mid)
{
    int maxind = -1;
    int maxele = -1;
    for(int i =0; i<n;i++)
    {
        if(maxele < mat[i][mid])
        {
            maxele = mat[i][mid];
            maxind = i;
        }
    }
    return maxind;
}

// tc =  O((log2 m)*n); sc = O(1);
pair<int,int> peakelement(vector<vector<int>> mat)
{
    int n = size(mat);
    int m = size(mat[0]);
    // defining the low mid high for bs;
    int low =0;
    int high = m-1;
    while (low <= high )
    {
        int mid = low + (high - low)/2;
        // check function: returns the index of row with max element ;
        int maxind = maxindex(mat , n, m , mid);
        int maxele = mat[maxind][mid];
        int left = (mid-1 >= 0) ? mat[maxind][mid-1]: -1;
        int right = (mid+1 < m) ? mat[maxind][mid+1]: -1;
        if(maxele > left && maxele > right) return {maxind , mid};
        else if (maxele < right ) low = mid+1;
        else high = mid-1;
    }
    return {-1,-1};
}