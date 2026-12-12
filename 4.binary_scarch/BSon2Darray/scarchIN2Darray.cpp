#include<bits/stdc++.h>
using namespace std;

// we need to find the target in an mat;
//mat has sorted even when flated;

//this bool say is the element in that row;
int rowscarch(vector<int> & row , int k)
{
    int low = 0;
    int high = size(row) - 1;
    while (low <= high)
    {
        int mid = low + (high-low)/2;
        if(row[mid]==k)
        {
            return 0;
        }
        else if (row[mid] < k)
        {
            low = mid+1;
        }
        else high = mid-1;
    }
    if(high < 0) return -1;
    else return 1;
}

//this bool say is target is in mat;
// tc = O((log2 n)*(log2 m)); sc = O(1);
bool scarch(vector<vector<int>> & mat , int k)        //own algo
{
    int n = size(mat);
    int m = size(mat[0]);
    int low = 0;
    int high = n -1;
    while ( low<=high )
    {
        int mid = low + (high - low)/2;
        if(rowscarch(mat[mid],k)==0) return 1;
        else if (rowscarch(mat[mid],k)<0) high = mid-1;
        else low = mid +1;
    }
    return 0;
}

// st intution : flaten the matrix every row = mid/m; col = mid%m
// tc = o(log2(n*m)); sc = o(1);
bool scarch2d(vector<vector<int>> mat, int k)
{
    int n = size(mat);
    int m = size(mat[0]); 
    //assuming mat to be flate total size = n*m;
    int low = 0;
    int high = n*m -1;

    while ( low <= high )
    {
        int mid = low + (high - low)/2;
        int row = mid/m;
        int col = mid%m;
        if(mat[row][col]==k) return 1;
        else if(mat[row][col]<k) low = mid+1;
        else high = mid-1;
    }

    return 0;
}



// now sortting 2 : individually all rows and coloumns are sorted;
// brute : extream brute tc = O(n*m); sc = O(1);
// better : bs on every row;
// optimal : see combined first row and last colomn we can elemenate either a row or a colomn;
// tc = O(n+m) ; sc = O(1);
pair<int,int> bsON2d (vector<vector<int>> mat , int k)
{
    int n = size(mat);
    int m = size(mat[0]);
    int row = 0;
    int col = m-1;
    while (row<n && col>=0)
    {
        if(mat[row][col]==k) return {row,col};
        else if(mat[row][col]<k)
        {
            row++;
        }
        else 
        {
            col--;
        }
    }
    return {-1,-1};
}