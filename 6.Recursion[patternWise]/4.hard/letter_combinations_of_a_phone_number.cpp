#include<bits/stdc++.h>
using namespace std;

// for 2 we have {a,b,c} = [97,98,99]; 3 = {d,e,f} = [100,101,102];.......
// 94 + (digit[ind]-'0'-1)*3 + i ;;;;;; we get (2 = 97,98,99); (3 = 100,101,102); 

void help_reccure(string digits, int ind, int n, vector<string> & ans, string temp)
{
    if (ind == n)
    {
        ans.push_back(temp);
        return;
    }

    // for every number we have 3 possibilities;
    int q = 0;
    int t =0;
    if(digits[ind]-'0' == 7) q=1;
    if(digits[ind]-'0' > 7) t=1;
    if(digits[ind]-'0' == 9)
    {
        q=1;
    }
    for(int i=0;i<3+q;i++)
    {
        char c = 94 + (digits[ind]-'0'-1)*3 +i +t;
        string temp1 = temp+c;
        help_reccure(digits, ind+1, n , ans, temp1);
    }

    return; 
}

vector<string> letterCombinations(string digits)
{
    string temp;
    vector<string> ans;
    int n = size(digits);

    help_reccure(digits,0,n,ans,temp);

    return ans;
}

int main()
{
    int n =1;

    while(n){
        string digits;
        cout<<"enter digits (without gaps): ";
        cin>>digits;

        // char first = 'a';
        // int n = first;
        // cout<<n;  //97

        vector<string> output;
        output = letterCombinations(digits);

        cout<<"[ ";
        for(int i=0;i<size(output);i++)
        {
            cout<<"\" "<<output[i]<<"\" ";
        }
        cout<<" ]"<<endl ;

        if(digits == "0") return 0;
    }

    return 0;
}