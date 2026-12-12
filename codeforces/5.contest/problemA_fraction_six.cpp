#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t ;
    cin>>t;

    
    
    for(int T=0;T<t;T++)
    {
        int n,m;
        cin>>n>>m;
    
        string p;
        string q;
        cin>>p>>q;
        if(size(p) != n || size(q) != m) 
        {
            cout<<"NO"<<endl;
            continue;
        }

        if(size(p)<=size(q)) 
        {
            cout<<"no"<<endl;
            continue;
        }

        int coutp[26] = {0};

        for(int i = 0;i<n;i++)
        {
            coutp[p[i]-'a'+1] ++;
            // cout<<i <<" notes p[i] index = "<<p[i]<<":"<<(int)(p[i]-'a'+1)<<endl;
        }
        
        for(int i=0;i<m;i++)
        {
            coutp[q[i]-'a'+1]--;
            // cout<< i<<" remove q[i] index = "<<q[i]<<" "<<endl;
        }

        if(coutp['s'-'a'+1] != 1 || coutp['i'-'a'+1]!=1 || coutp['x'-'a'+1] != 1)
        {
            cout<<"no"<<endl;
            // cout<< coutp['s'-'a'+1] <<" "<< coutp['i'-'a'+1] <<" "<< coutp['x'-'a'+1]<<endl;
            continue;
        }
        else
        {
            int bol =0;
            for(int i=0;i<26;i++)
            {
                if(coutp[i] != 0 && 's' -'a'+1 != i && 'i'-'a'+1 != i && 'x'-'a'+1 != i) 
                {
                    cout<<"no"<<endl;
                    // cout<<"coutp[i]: "<<coutp[i]<<" s-a+1: "<< (int)('s'-'a'+1);
                    bol =1;
                    break;
                } 
            }
            if(bol == 1) continue;
        }

        cout<<"yes"<<endl;
    }

    return 0;
}