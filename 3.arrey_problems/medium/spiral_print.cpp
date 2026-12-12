#include<bits/stdc++.h>
using namespace std;

vector<int> spiral(vector<vector<int>> & matrix)
{
    //four pointer method:
    int n = matrix.size();
    int m = matrix[0].size();
    int top =0;
    int bot = n-1;
    int left = 0;
    int right = m-1;
    vector<int> spiral;
    while(top<=bot&&left<=right)
    {
        for(int i = left;i<=right;i++)
        {
            spiral.push_back(matrix[top][i]);
        }
        top++;
        for(int i = top;i<=bot;i++)
        {
            spiral.push_back(matrix[i][right]);
        }
        right--;
        if(top<=bot)                              //if colomn matrix;
        {
            for(int i = right;i>=left;i--)
            {
                spiral.push_back(matrix[bot][i]);
            }
            bot--;
        }
        if(left<=right)                           //if row matrix;
        {
            for(int i = bot;i>=top;i--)
            {
                spiral.push_back(matrix[i][left]);
            }
            left++;
        }
    }
    return spiral;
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
    
    vector<int> spiralarray = spiral(nums);
    cout<<"the spiral of the given array: "<<endl;
    for(int i:spiralarray) cout<<i<<" ";
    return 0;
}