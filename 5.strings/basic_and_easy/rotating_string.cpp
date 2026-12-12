#include<bits/stdc++.h>
using namespace std;

// approach own (brute)  but(got 100% 🤫🤗)
// to check if they are equal at each rotation by defining a rotation function ;

// function to rotate and compare also
bool check(string s, string goal , int k)  // rotating k times ;
{
    char last[k] ;
    int n = size(s);
    // store them in new string after rotation ;
    string res = "";

    //adding initial elements after rotation ;
    for(int i=k;i<n;i++)
    {
        res += s[i];
    }
    //adding final elements after rotation; 
    for(int i=1;i<k;i++)
    {
        res += s[i];
    }
    
    //checking is it the goal 
    if(goal == res) return 1;
    else return 0;
}
//we check for all rotation whether it is equal to the goal or not ; 
bool checkgoal(string s, string goal)
{
    int n = size(s);
    if(n != size(goal)) return 0;
    if( s == goal ) return 1;

    //for each no.of rotation 
    for(int i =0 ; i<n ;i++)
    {
        if(check(s,goal,i)) return true;
    }
    return false;
}




// stiverse : 

// brute : same as above but using substr;
// in this brute : use this kind of check function ;
bool check(string s, string goal , int k)  // rotating k times ;
{
    int n = size(s);
    //
    string res = "";

    // rotating :
    res += s.substr(k,n-k);
    res += s.substr(0,k-1);

    if(goal == res) return 1;
    else return 0;
}

// stiverse: optimal ;
// take a copy of it and merge it end to end;
bool comparegoal(string s, string goal)
{
    if(size(s) != size(goal)) return false;
    string merge = s + s;

    // we have to check whether we get the goal in the merge;
    if(merge.find(goal) != string::npos) // it means then string is present in the merge;
    {
        return true;
    }
    else return false;
}