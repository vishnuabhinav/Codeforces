#include<bits/stdc++.h>
using namespace std;

// own approach: this is incomplete ;
int romanTOint(string s)
{
    //I = 1, V = 5, X = 10, L = 50, C = 100, D = 500 and M = 1000;
    // for IV = 4; IX = 9; 
    int i = size(s) -1;

    // take a number and add the values from roman number; 
    int ans =0;
    // moving a pointer along the string from right to left;
    while(i>=0)
    {
        // it can be I V X L C D M;
        // we have to handel a case "IV" which is 4;
        if( (s[i] == 'I' && i == size(s)-1)||(s[i] == 'I' && s[i+1] == 'I')) ans += 1;       // if it is the first or previous is equal ;
        else if( (s[i] == 'I' && i == size(s)-1)||(s[i] == 'I' && s[i+1] != 'I')) ans -= 1;
        else if( s[i] == 'V') ans += 5;
        else if( s[i] == 'X') ans += 10;
        else if( s[i] == 'L') ans += 50;
        else if( s[i] == 'C') ans += 100;
        else if( s[i] == 'D') ans += 500;
        else if( s[i] == 'M') ans += 1000;
        i--;
    }
}

// my approach completed;
// writing the above one in more simple way;
int romanTOint(string s)
{
    //I = 1, V = 5, X = 10, L = 50, C = 100, D = 500 and M = 1000;
    // for IV = 4; IX = 9;
    int n = size(s) ;
    int i = n -1;

    // take a number and add the values from roman number; 
    int ans =0;
    // moving a pointer along the string from right to left;
    while(i>=0)
    {
        // it can be I V X L C D M;
        // we have to handel a case "IV" which is 4;
        // if its is equal to its pre element or it is the first ele;
        if( (i==n-1)||(s[i]==s[i+1]))     // here come only same case which means only adding what ever we have;
        {
            if(s[i] == 'I') ans += 1;
            else if( s[i] == 'V') ans += 5;
            else if( s[i] == 'X') ans += 10;
            else if( s[i] == 'L') ans += 50;
            else if( s[i] == 'C') ans += 100;
            else if( s[i] == 'D') ans += 500;
            else if( s[i] == 'M') ans += 1000;
        }
        else                    // here we have change; it maybe new element(adding) or it may be for decreasing;
        {
            // all the "IV" type of cases;
            if(s[i] == 'I' && (s[i+1] =='V' || s[i+1] == 'X') ) ans -= 1;
            else if(s[i] == 'X' && (s[i+1] =='L' || s[i+1] == 'C') ) ans -= 10;
            else if(s[i] == 'C' && (s[i+1] =='D' || s[i+1] == 'M') ) ans -= 100;
            // all the "XVII" kind of things where X != V but it adds the value to the ans;
            else if( s[i] == 'V') ans += 5;
            else if( s[i] == 'X') ans += 10;
            else if( s[i] == 'L') ans += 50;
            else if( s[i] == 'C') ans += 100;
            else if( s[i] == 'D') ans += 500;
            else if( s[i] == 'M') ans += 1000;
        }
        i--;
    }
}


// in stiverse sheet there is another approach with some difference;