#include<bits/stdc++.h>
using namespace std;

// for sorting in other ways; 
bool comp(pair<int , char> p1, pair<int , char> p2)
{
    // if the frequence is high it must be at first: decending order;
    if(p1.first > p2.first) return true;
    if(p1.first < p2.first) return false;
    // if frequency is equal then check the second element;
    if(p1.second < p2.second) return true;
    return false;
}

//store the charector and its frequency
string sortbyfre(string s)
{
    // first we need to creat the array of pairs; 
    pair<int, char> fre[26];

    // initialise the charectors ; 
    for(int i =0;i<26;i++)
    {
        fre[i] = {0 , i + 'a'};     // {0 , issac value};
    }

    // entering frequency ;
    for(char ch : s)
    {
        fre[ch - 'a'] . first++;
    }

    // sorting the string ; 
    // making the composite fuction to sort as we need;
    sort( fre , fre +26 , comp);

    //now rearranging the string elements ;
    string ans = "";
    // whatever the first element in the array is the high repeating element; 
    for(int i=0;i<26;i++)
    {
        while(fre[i].first > 0) 
        {
            ans += fre[i].second ;
            fre[i].first--;
        }
    }

    return ans;
}