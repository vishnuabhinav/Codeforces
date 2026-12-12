#include<bits/stdc++.h>
using namespace std;

//approch: 
// in each array the charectors last position is stored 
// hence position is unique and we are giving the elements same position at the begining , 
// so if the pre positions are equal at the start.

// given two strings s and t
// if we can change charectors(eg: changing every 'a' in s to 'b' or somthing) in string s to get string t;
bool isomarphicstring(string s , string t)
{
    // first check the no.of lwtters in each 
    int n = size(s);
    if(n != size(t)) return false;

    // defining a array of size 256; for each charector we alloted one value;
    int ms[256] = {0} , mt[256] = {0};

    for(int i =0 ;i<n ;i++)
    {
        // if preposition of s[i] not equal to t[i]  it means it already appeared in a different position before; 
        if(ms[s[i]] != mt[t[i]]) return false; 

        // giving the position for the elements 
        ms[s[i]] = i+1;
        mt[t[i]] = i+1;
    }

    return true;
}