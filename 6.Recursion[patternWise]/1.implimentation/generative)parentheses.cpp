#include<bits/stdc++.h>
using namespace std;

//helping function ;1; forming all the possible and sellecting the perfect string;
void generator1(int n, vector<string> & ans, int i =0)
{
    if(i>=2*n) return ;
    
}

vector<string> generateParenthesis(int n)
{
    // see no . of arrangments of 1 ans -1;
    vector<string> ans(2*n,0);
    generator1(n,ans);

    return ans;

}