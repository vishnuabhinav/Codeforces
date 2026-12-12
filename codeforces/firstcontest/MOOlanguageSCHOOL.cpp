#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;      // no.of fields;
    int k;      // size of farms;
    cin>>n >>k;

    string s;
    cin>>s;     // where the nojhs feild is present;

    // string length is n;
    if(s.size() != n) cout<<"error in input";

    int schoolcnt =0;        // to count no.of schools have to place at nojhs place;

    int cnt =0;   // counter for the no.of places we can place the collage;
    int i =0;  // indexing string;
    while(i<n)
    {
        cnt =0;
        // move upto k elements and scarch how many 0's are present;
        for(int j=0; j<k; j++)
        {
            if(s[i] == '0') 
            {
                // cout<<i<<endl;
                cnt++;
            }
            i++;
        }
        
        if(cnt < 1) 
        {
            // cout<<i<<endl;
            schoolcnt++;
        }

    }

    cout<<schoolcnt;

    return 0;
}