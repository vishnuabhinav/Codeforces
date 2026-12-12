#include<bits/stdc++.h>
using namespace std;


int main()
{
    int T;
    cin>>T;
    while(T)
    {
        int n;
        cin>>n;

        vector<int> p(n);
        for(int i=0;i<n;i++)
        {
            cin>>p[i];
        }

        if(n==0 || n==1) return 0;
        unordered_map<int,int> mp;
        
        for(int i=0;i<n;i++)
        {
            mp[p[i]] = i;
        }

        // hence it is a permutation of size n;
        int dis =0;
        int preind = 0;
        for(int i=n;i>0;i--)
        {
            dis = dis + abs(preind - mp[i]);
            preind = mp[i];
        }

        cout<<dis<<endl;

        T--;
    }

    return 0;
}