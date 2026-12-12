#include<bits/stdc++.h>
using namespace std;

// given a graph , we need to colour every vertice such that no adjecent vertex having same color ;

////////////////////////////////////////////////////////// brute ///////////////////////////////////////////////////////////

// idea : mark the 0th first then go to 1st and check its conections before marking ; mark the lowest possible positive integer ;
//1.mark 0th index 1-color ; 2. move to next index and check all possible colors from 1 to M;

//helpper1 : perform above algo;
void helpper1(int m , int n ,map<int, vector<int>> connections, int maxcol , vector<int> colors , int ind, int & check)
{
    // edge case : 
    if(ind == n)
    {
        if(maxcol <= m) check = 1;
        cout<<"the max color no: "<< maxcol<<endl;
        for(int i=0;i<size(colors);i++)
        {
            cout<<"vertex "<<i<<" is having "<<colors[i]<<" color"<<endl;
        }
        return ;
    }

    // algo; using boolean vectors 
    vector<int> connectedcolors (ind+2 , 0);  // if connected are 1,2,3 then go for 4; but ind = 3;
    for(int i =0;i<ind;i++)
    {
        if(connections[ind][i]==1 ) 
        {
            connectedcolors[colors[i]]=1;
            cout<<"concol[colors[i]] is 1 for i: "<<i<<" and colors[i]: "<<colors[i]<< endl;
        }
    }

    // checking the connected colors ;
    // cout<<"index "<<ind<<" connected with : ";
    // for(int i=0;i<=ind+1 ;i++)
    // {
    //     cout<<connectedcolors[i];
    // }
    // cout<<endl;

    for(int i =1 ;i<=m;i++)
    {
        if(connectedcolors[i]==0)
        {
            // this is not connected so colour it and move to next one;
            int maxcolor = max(maxcol, i);
            colors.push_back(i);
            helpper1(m , n, connections, maxcolor, colors, ind+1, check);
            colors.pop_back();
            if(check) break;
        }
    }
}

bool graphColoring(vector<vector<int> >& edges, int m, int n)
{
    map<int, vector<int>> connections;
    // cout<<"graphcoloring working";
    
    for(int i =0 ;i<n ; i++)
    {
        connections[i] = vector<int>(n , 0);
    }

    for(int i=0 ;i<size(edges) ;i++)
    {
        // hence we only have pairs; 
        connections[edges[i][1]][edges[i][0]] = 1;
        connections[edges[i][0]][edges[i][1]] = 1;
    }

    // we have connections {[index , (all connections to this index)]};

    vector<int> colors;  // this will store the colors with corresponding index ;
    colors.push_back(1);
    int maxcol =1;
    int check =0 ;
    helpper1(m,n, connections , maxcol, colors, 1, check);

    return check;

}


//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int n ;
    int m ;
    cout<<"enter the values of n,m respectivly: ";
    cin>>n>>m;

    int s;
    cout<<"enter no.of edges: ";
    cin>>s;
    vector<vector<int>> edges(s, vector<int>(2));
    cout<<"enter the edges : ";
    for(int i=0;i<s;i++)
    {
        for (int j=0 ;j<2;j++)
        {
            cin>>edges[i][j];
        }
    }

    if(graphColoring(edges, m , n)) 
    {
        cout<<endl<<"possible";
    }
    else cout<<endl<<"not possible";

    return 0 ;

}