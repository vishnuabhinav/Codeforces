#include<bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin>>T;

    while(T)
    {
        int n ;
        cin>>n;
        string s;
        cin>>s;
        int i=0;
        while(i<n-1)
        {
            if(s[i]!=s[i+1])
            {
                s.erase(i+1);
                n=n=1;
            }
            else
            {
                i++;
            }
        }
        cout<<size(s)<<endl;
        T--;
    }
}