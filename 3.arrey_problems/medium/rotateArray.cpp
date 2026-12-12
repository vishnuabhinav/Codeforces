#include<bits/stdc++.h>
using namespace std;

vector<vector<int >> rotation(vector<vector<int>> & matrix)          //it is 180rotation of every element exept diagonal😅😂
{
    // brute : keep a ans matrix and store in that 
    // optimal : 
    int n = matrix.size();
    int m = matrix[0].size();
    for(int i=0;i<n;i++)
    {
        for(int j=m-1;j>=i;j--)
        {
            swap(matrix[n-i-1][m-1-j],matrix[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            swap(matrix[i][j],matrix[i][m-1-j]);
        }
    }
    return matrix;
}

vector<vector<int >> rotation90(vector<vector<int>> & matrix)
{
    // brute : keep a ans matrix and store in that 
    // optimal : 
    int n = matrix.size();
    if(n!=matrix[0].size())
    {
        cout<<"its not a square matrix";
        return matrix;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=n-1;j>=i;j--)
        {
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<(n-1)/2;j++)
        {
            swap(matrix[i][j],matrix[i][n-1-j]);
        }
    }
    return matrix;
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
    rotation90(nums);
    cout<<"after the opiration: "<<endl;
    for(int i=0;i<n;i++)
    { 
        for(int j=0;j<m;j++)
        {
            cout<<nums[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}