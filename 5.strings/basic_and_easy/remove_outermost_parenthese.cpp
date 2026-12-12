#include<bits/stdc++.h>
using namespace std;

// removing the outermoset parenthese from every primitive component of valid primitive string s;
// input is string
//  own approach (optimal) : for every "(" add a 1 and for every ")" remove 1; 
//if cnt != 0 ; we will add this part of string to final result string;
string rem_out_parenthese(string s)
{
    int cnt =0;
    int n = size(s);
    string res ="";
    for(int i=0;i<n;i++)
    {
        if(s[i]=='(')
        {
            if(cnt != 0) res = res+s[i];
            cnt++;
        }
        else 
        {
            cnt--;
            if(cnt != 0) res = res+s[i];
        }
    }
    return res;
}
//analysis: given n = (1, 1e5);
// tc = O(n);

//slight change from leetcode sol: 
string rem_out_parenthese(string s)
{
    int cnt =0;
    int n = size(s);
    string res ="";
    for(char c: s)
    {
        if(c=='(')
        {
            cnt++;
        }
        else 
        {
            cnt--;
        }

        // for starting cnt == 1; and it is "(" ; and for end cnt == 0; and ")";
        if(((cnt==1)&&(c=='(')) || ((cnt==0)&&(c==')'))) continue;
        res += c;
    }
    return res;
}