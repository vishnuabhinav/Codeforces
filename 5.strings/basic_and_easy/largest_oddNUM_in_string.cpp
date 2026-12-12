#include<bits/stdc++.h> 
using namespace std;

//return ing the largest odd number as a string ;
string largestODDnumber(string num)
{
    int i = size(num)-1;
    while(i>=0 && (int)num[i]%2 == 0)
    {
        i--;
    }
    if(i==-1) return "";
    string ans = "";
    ans.append(num, 0 , i+1);
    return ans;
}