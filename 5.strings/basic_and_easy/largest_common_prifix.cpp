#include<bits/stdc++.h>
using namespace std;

// own approach 
// we need to return the common prifix if any ;
string comon_prif(vector<string> strs)
{
    //lets consider smallest element of all to be the prifix;
    int n = size(strs);
    if(n==0) return "";
    int least =INT_MAX;
    for(int i=0; i<n; i++)          // taking min no of elements as prifix;
    {
        int siz = size(strs[i]);
        least = min(siz, least);
    }

    //changing the prifix;
    string pri = strs[0].substr(0, least);

    for(string s: strs)
    {
        int i =0;
        int siz = size(pri);
        while ( i<siz && s[i]==pri[i])
        {
            i++;
        }
        pri = s.substr(0,i);
    }
    return pri;
}

// stiverse: approach
// we can sort is laxiographycally and then compare the first and last element ;
string com_prif(vector<string> strs)
{
    // for eampty set case: 
    int siz = size(strs);
    if(siz==0) return "";

    //sorting 
    sort(strs.begin(), strs.end());

    //taking first and last elements
    string first = strs[0];
    string last = strs[siz-1];

    //taking the min element: 
    int n = min ( size(first), size(last));

    //comparing the prifix;
    int i =0;
    string ans = "";
    while (i<n && first[i]==last[i])
    {
        ans += first[i];
        i++;
    }

    // // so the sixze of prifix is i;
    // ans = first.substr(0,i);
    return ans;
}