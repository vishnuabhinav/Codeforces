#include<bits/stdc++.h>
using namespace std;

int nCr(int r,int c)              //here the count of n,r starts from 1;
{
    //first type : to find a number in pascals triangle by row and col
    long long res =1;
    for(int i=1;i<c;i++)              // returning nCr ( combinations );
    {
        res = res*(r-i);
        res = res/(i);
    }
    return res;
}

vector<int> pascalrow(int n)          // nth row : this count is started from 1;
{
    // brute : to use ncr function for each element;
    // second type : to print a row in a pascals triangle;
    vector<int> row;
    row.push_back(1);
    int num =1;
    for(int i=1;i<n;i++)             //in nth row we have n elements and the first element 1 is already added;
    {
        num = num*(n-i);
        num = num/i;
        row.push_back(num);
    }
    return row;
}

vector<vector<int>> pascaltriangle(int n)              //the firt row accssed by n=1;
{
    //third type : to print the whole triangle ;
    // brute: to use ncr for all the elements;
    // optimal : to use the pascal row problem;
    vector<vector<int>> pastri;
    for(int i=0;i<n;i++)
    {
        pastri.push_back(pascalrow(i+1));
    }
    return pastri;
}

int main()
{
    int n;
    cout<<"enter the number: ";
    cin>>n;
    vector<vector<int>> pastri;
    pastri = pascaltriangle(n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<pastri[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}