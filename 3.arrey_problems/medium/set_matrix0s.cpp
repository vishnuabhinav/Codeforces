#include<bits/stdc++.h>
using namespace std;

void matrixcol(vector<vector<int>>& nums, int j,int n=0)
{
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i][j]!=0) nums[i][j]=n;
    }
}

void matrixrow(vector<vector<int>>& nums, int i , int n=0)
{
    for(int j=0;j<nums[0].size();j++)
    {
        if(nums[i][j]!=0) nums[i][j]=n;
    }
}

vector<vector<int>> matrix0s(vector<vector<int>> & nums)
{
    // brute : to itterate and mark -1 first and then 0;
    for(int i=0;i<nums.size();i++)
    {
        for(int j=0;j<nums[0].size();j++)
        {
            if(nums[i][j]==0) 
            {
                matrixrow(nums,i,-1);
                matrixcol(nums,j,-1);
            }
            
        }
        cout<<endl;
    }
    for(int i=0;i<nums.size();i++)
    {
        for(int j=0;j<nums[0].size();j++)
        {
            if(nums[i][j]==-1) 
            {
                nums[i][j]=0;
            }
        }
    }
    return nums;
}

vector<vector<int>> setzeros(vector<vector<int>> & matrix)      //took 3ms in leetcode
{
    // better solution : by taking two arrays 
    int n= size(matrix);
    int m = size(matrix[0]);
    vector<int> col(m,0);
    vector<int> row(n,0);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(matrix[i][j]==0)
            {
                row[i]=1;
                col[j]=1;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(row[i]||col[j])
            {
                matrix[i][j]=0;
            }
        }
    }
    return matrix;
}

vector<vector<int>> setzero(vector<vector<int>> & matrix)
{
    // opitmal sol by space optimisation
    int col0 =0;
    int n= matrix.size();
    int m = matrix[0].size();
    // storing row and col info in the 1st row and collomn of the matrix and one variable
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(matrix[i][j]==0)
            {
                if(i==0) col0=1;
                else matrix[i][0]=0;
                matrix[0][j]=0;
            }
        }
    }
    //changing the elements except first row and collomn
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<m;j++)
        {
            if(matrix[i][0]==0||matrix[0][j]==0)
            {
                matrix[i][j] = 0;
            }
        }
    }
    // changing the first row
    if(matrix[0][0]==0)
    {
        for(int i =1;i<n;i++)
        {
            matrix[i][0] =0;
        }
    }
    // changing the first colomn
    if(col0)
    {
        for(int j=0;j<m;j++)
        {
            matrix[0][j] =0;
        }
    }
    return matrix;
}

int main()
{
    int n,m;
    cout<<"enter the no.of elements in a row: ";
    cin>>n;
    cout<<"enter the no.of elements in a colomn: ";
    cin>>m;
    vector<vector<int>> matrix(n,vector<int>(m));
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>matrix[i][j];

    // matrix = matrix0s(matrix);
    // matrix = setzeros(matrix);
    matrix = setzero(matrix);
    cout<<"after the opiration: "<<endl;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}