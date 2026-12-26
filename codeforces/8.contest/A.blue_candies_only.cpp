#include<bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        int n ;
        cin>>n;
        string s;
        cin>>s;

        int ans = 0;
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                ans = ans + cnt/2 + cnt%2;
                if(cnt%2 == 0) ans++;
                cnt = 0;
            }
            else 
            {
                cnt++;
            }
        }

        ans = ans + cnt/2;

        cout<<ans<<endl;
    }
}