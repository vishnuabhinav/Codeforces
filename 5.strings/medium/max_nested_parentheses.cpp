#include<bits/stdc++.h>
using namespace std;

// own approach: 
// for each "(" we increase count , for each ")" we decrease; 
int max_deapth( string s )
{
    int cnt =0;
    int maxdepth =0;
    for( char c: s)
    {
        if( c == '(') cnt++;
        else if( c == ')') cnt--;
        if(cnt < 0) cnt =0;
        maxdepth = max(maxdepth , cnt);
    }
    return maxdepth;
}