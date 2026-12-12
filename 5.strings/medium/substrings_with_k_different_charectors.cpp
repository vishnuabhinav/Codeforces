#include<bits/stdc++.h>
using namespace std;

// to find the substrings with exactly k diff elements ;
// find substrings with atmost k diff elemens and so for k-1;

// fuction to return atmost k elements ;
int atmostk( string s, int k)
{
    // no.of elements with atmost k elements;
    int left = 0;
    int right =0;

    // the res is no.of subsets;
    int res = 0;

    // keep a track of no.of different elements
    unordered_map<char , int> fre;
    // loop to move right pointer ; 
    for( right =0 ; right < size(s); right++ )
    {
        // add to fre , to count
        fre[s[right]]++;

        // now check if no.of elements is more then required
        // loop for left pointer;
        while( size(fre) > k)
        {
            //first decrease the no.of fre if its 0 then remove the element;
            fre[s[left]] --;
            if(fre[s[left]] == 0) fre.erase(s[left]);
            left ++;
        }

        // so for each step we get the subset;
        res = right - left +1;
    }

    
    return res;
}

// defining the main fuction ; 
int substringWithKelements(string s , int k)
{
    return atmostk(s , k) - atmostk(s , k-1);
}