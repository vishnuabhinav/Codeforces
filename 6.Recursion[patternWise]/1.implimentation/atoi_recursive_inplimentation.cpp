#include<bits/stdc++.h>
using namespace std;

int recursiveAtoi( string s , int n , int i =0 ,int sign = 0, int ans = 0)
{
    //check if we reached end;
    if(s[i] == NULL) return 0;
    // we will move the itterator to the first non space point  
    while(s[i] != ' ')
    {
        i++;
    }
    // now the pointer is at the non space point ;
    // check for the sign or any non degit ;
    if(s[i] == '-' && sign==0 ) sign = -1;
    else if(s[i] == '+') sign = 1;
    else if(s[i] >= '0' && s[i]<='9' )  
}