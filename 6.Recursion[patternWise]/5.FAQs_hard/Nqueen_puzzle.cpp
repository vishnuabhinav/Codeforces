#include<bits/stdc++.h>
using namespace std;

bool scarch(vector<int> nums, int n)
{
    for(auto i: nums)
    {
        if(i == n) return true;
    }
    return false ;
}

// arrange the Q such that no two queens attack each other ;
/////////////////////////////////////////// own brute //////////////////////////////////////////////////////////////////////////////////

// IDEA : keep track of the row-col , row+col. and increase row continuesly ; selecting the col which is not previously selected ;

// making: will make vector<string> ;
void make1(int n , map<int, int> rowcoll, vector<vector<string>> & ans)
{
    vector<string> s(n);
    for(int i=0;i<n;i++)
    {
        for(int j=0 ; j<n ;j++)
        {
            if(rowcoll[j]==i) s[i] += "Q";
            else s[i]+= ".";
        }
    }

    ans.push_back(s);
}

// help: check can we place a Q there . if yes call this again for next row;
void helpper1(int n, vector<int> diffRC, vector<int> sumRC, map<int , int> rowcoll, vector<vector<string>> & ans)  // mapp (coll --> row)
{
    int j = size(rowcoll); // coll number in which work is going on; 
    if(j == n)
    {
        // create a vector<string> and add to ans;
        make1(n , rowcoll, ans);
        return ;
    }

    for(int i =0; i<n ;i++)
    {
        if( rowcoll.find(i) == rowcoll.end() && scarch(diffRC, j-i)==0 && scarch(sumRC, j+i)==0)
        {
            rowcoll[i] = j;
            diffRC.push_back(j-i);
            sumRC.push_back(j+i);

            helpper1(n , diffRC, sumRC, rowcoll, ans);

            rowcoll.erase(i);
            diffRC.pop_back();
            sumRC.pop_back();
        }
    }
}

vector<vector<string> > solveNQueens1(int n) 
{
    // in first rwo we have n possible outcomes (actually n/2);
    // call the help function for every possible first row combination ;
    vector<int> diffRC , sumRC;
    map<int, int> rowcoll;
    vector<vector<string>> ans;
    for(int i =0 ; i<n ; i++)
    {
        rowcoll[i] = 0;
        diffRC.push_back(-i);
        sumRC.push_back(i);

        helpper1(n , diffRC, sumRC, rowcoll, ans);

        rowcoll.erase(i);
        diffRC.pop_back();
        sumRC.pop_back();
    }

    return ans;
}

//////////////////////////////////////////////////////////////////// better ////////////////////////////////////////////////////////
// decreasing the time complexity took to scarch for diagonals ; by using boolean array method ;(assiging numbers to diagonals)

// making: will make vector<string> ;
void make(int n , map<int, int> rowcoll, vector<vector<string>> & ans)
{
    vector<string> s(n);
    for(int i=0;i<n;i++)
    {
        for(int j=0 ; j<n ;j++)
        {
            if(rowcoll[j]==i) s[i] += "Q";
            else s[i]+= ".";
        }
    }

    ans.push_back(s);
}

// help: check can we place a Q there . if yes call this again for next row;
void helpper(int n, vector<int> diffRC, vector<int> sumRC, map<int , int> rowcoll, vector<vector<string>> & ans)  // mapp (coll --> row)
{
    int j = size(rowcoll); // coll number in which work is going on; 
    if(j == n)
    {
        // create a vector<string> and add to ans;
        make(n , rowcoll, ans);
        return ;
    }

    for(int i =0; i<n ;i++)
    {
        if( rowcoll.find(i) == rowcoll.end() && diffRC[j-i+n-1]==0 && sumRC[j+i]==0)
        {
            rowcoll[i] = j;
            diffRC[j-i+n-1]=1;
            sumRC[j+i]=1;

            helpper(n , diffRC, sumRC, rowcoll, ans);

            rowcoll.erase(i);
            diffRC[j-i+n-1]=0;
            sumRC[j+i]=0;
        }
    }
}

vector<vector<string> > solveNQueens(int n) 
{
    // in first rwo we have n possible outcomes (actually n/2);
    // call the help function for every possible first row combination ;
    vector<int> diffRC (2*n-1 , 0) , sumRC (2*n-1, 0); // index correspons to diagonal number ;
    map<int, int> rowcoll;
    vector<vector<string>> ans;
    for(int i =0 ; i<n ; i++)
    {
        rowcoll[i] = 0;
        diffRC[-i + n-1] = 1;
        sumRC[i] = 1;

        helpper(n , diffRC, sumRC, rowcoll, ans);

        rowcoll.erase(i);
        diffRC[-i + n-1] = 0;
        sumRC[i] = 0;
    }

    return ans;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int n ;
    cout<<"Enter n: ";
    cin>>n;

    vector<vector<string>> ans;
    ans = solveNQueens(n);

    for(int i =0 ;i<size(ans);i++)
    {
        cout<<i+1<<"th solution: " <<endl;
        for(int j=0;j<size(ans[i]);j++)
        {
            cout<<ans[i][j]<<endl;
        }
        cout<<endl;
    }
    return 0;
}