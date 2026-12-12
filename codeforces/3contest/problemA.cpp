#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int z=0;z<t;z++)
    {
        int a ,b;
        cin>>a>>b;

        if(a>=b-1)
        {
            if(((a+b)%2)==0 && ((a-b)%2)==0) cout<<a<<endl;
            else cout<<a+1<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }

    return 0;
}