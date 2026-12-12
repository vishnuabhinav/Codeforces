#include<bits/stdc++.h> 
using namespace std;

//converting a string to integer
// own approach;
int string_to_int(string s)
{
    int n = size(s);
    long long ans = -1 ;
    int sign = 0;
    // itterating through the array; 
    for(int i=0;i<n ;i++)
    {
        //s[i] maybe interget , space, sign, or charector;
        if( s[i] == ' ' && ans == -1 && sign ==0) continue;                    // to confirm it is not after degits or after another sign;
        else if( s[i] == '-' && ans ==-1 && sign ==0) sign = -1;
        else if( s[i] == '+' && ans ==-1 && sign ==0) sign = 1; 
        else if( s[i]>='0' && s[i]<='9')
        {
            if(ans == -1) ans = 0;
            ans = (ans*10 ) + (s[i]-'0') ;         //ascii value of integers is (48,57);
            if(ans > INT_MAX) break;
        }
        else break;
    }

    // modifying the answer;
    // check sign and change the value from -1 to 0 if not changed;
    if(ans == -1) return 0;
    if( ans > INT_MAX ) ans = INT_MAX;
    if(sign == -1) return -ans;
    return ans;
}