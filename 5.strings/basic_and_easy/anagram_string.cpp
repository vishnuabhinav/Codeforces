#include<bits/stdc++.h>
using namespace std;

// anagram : if we can rearrange letters in the 's' to form 't' . then we can say they are anograms ; 

//own approach (ooptimal) :       tc = O(n) sc = O(1);
//taking the array of length 256, representing each letter ; and finding the frequence;
bool checkanogram(string s, string t)
{
    int n = size(s);
    if(size(t) != n) return 0;

    //initiating the arrays to store frequency;
    int fs[256]= {0} , ft[256]={0};

    //storing the frequency ;
    for(int i=0 ;i<n;i++)
    {
        fs[s[i]] ++;
        ft[t[i]] ++;
    }

    //checking do they have same freq or  not ;
    for(int i =0;i<256;i++)
    {
        if(fs[i] != ft[i]) return 0;
    }
    return 1;
}


// stiverse: 
// brute : to sort the striings and them itterate; 
bool cehckinganogram(string s,  string t)
{
    int n = size(s);
    if(size(t)!= n) return false;

    // sorting :
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    //itterating through strings ; 
    for(int i=0;i<n;i++)
    {
        if(s[i] != t[i]) return false;
    }
    return true;
}

// optimal : same as my appprach but diff;
bool checkanogram(string s, string t)
{
    int n = size(s);
    if(size(t) != n) return 0;

    //initiating the arrays to store frequency;
    int freq[256]={0};

    //storing the frequency ;
    for(int i=0 ;i<n;i++)
    {
        freq[s[i]] ++;
        freq[t[i]] --;
    }

    //checking do they have same freq or  not ;
    for(int i =0;i<256;i++)
    {
        if(freq[i] != 0) return false;
    }
    return 1;
}
