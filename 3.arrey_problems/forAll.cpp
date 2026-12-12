#include<bits/stdc++.h>
using namespace std;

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
    return 0;
}