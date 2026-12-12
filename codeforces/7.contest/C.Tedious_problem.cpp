#include<bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin>>T;

    while(T--)
    {
        int n;
        long long x;
        cin>>n;
        cin>>x;

        vector<long long> a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }

        string ans ="-";
        int cnt =0;

        for(int i=1;i<n;i++)
        {
            if(a[i]<=a[i-1])
            {
                // cout<<a[i]<<" "<<a[i-1]<<" "<<x<<" "<<a[i]+x<<endl;
                if(a[i]+x >= a[i-1])
                {
                    a[i] += x;
                    ans.push_back('+');
                }
                else if(a[i]*x >= a[i-1])
                {
                    a[i] = a[i]*x;
                    ans.push_back('*');
                }
                else 
                {
                    cnt =1;
                    break;
                }
            }
            else ans.push_back('-');
        }

        if(cnt==1) cout<<-1<<endl;
        else cout<<ans<<endl;

    }
}