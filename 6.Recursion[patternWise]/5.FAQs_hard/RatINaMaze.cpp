#include<bits/stdc++.h>
using namespace std;

////////////////////////////////////////// own brute /////////////////////////////////////////////////////

// go to every next grid possible and mark as 0 for every grid visited . and store the steps taken in a string ;

// helper1 : move to every possible next grid;
void helpper1(vector<vector<int>>& grid, string moment, vector<string>& ans, int x, int y , int n )
{
    // x , y : position of the rat;
    if(x==n-1 && y==n-1)
    {
        ans.push_back(moment);
        return ;
    }

    grid[y][x] = 0;
    if(x+1 < n && grid[y][x+1]== 1) 
    {
        helpper1(grid, moment+"R", ans, x+1, y, n);
    }

    if(x-1 >= 0 && grid[y][x-1]== 1) 
    {
        helpper1(grid, moment+"L", ans, x-1, y, n);
    }

    if(y+1 < n && grid[y+1][x]== 1) 
    {
        helpper1(grid, moment+"D", ans, x, y+1, n);
    }

    if(y-1 >= 0 && grid[y-1][x]== 1)
    {
        helpper1(grid, moment+"U", ans, x, y-1, n);
    }
    grid[y][x] = 1;
}

vector<string> findPath(vector<vector<int> > &grid)
{
    //
    vector<string> ans;
    string moment ;
    int n = size(grid);

    if(n==0 || grid[0][0] == 0 || grid[n-1][n-1]==0) return ans;

    helpper1(grid, moment, ans ,0 , 0 , n);

    return ans;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int n ;
    cout<<"Enter n : " ;
    cin>>n;

    vector<vector<int>> grid(n, vector<int> (n));
    cout<<"Enter the elements in grid: ";
    for(int i =0; i<n;i++)
    {
        for(int j=0;j<n ;j++)
        {
            cin>>grid[i][j];
        }
    }

    vector<string> ans ;
    ans = findPath(grid);

    cout<<"all the possible paths are: "<<endl;
    for(int i=0;i<size(ans);i++)
    {
        cout<<ans[i]<<endl;
    }

    return  0;
}