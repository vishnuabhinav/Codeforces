#include<bits/stdc++.h>
using namespace std;

// all a_i with 3n-1 form are blue;

int main()
{
    int T;
    cin>>T;

    while(T)
    {
        int n;
        cin>>n;
        vector<int> lockers(n);
        for(int i=0;i<n;i++)
        {
            cin>>lockers[i];
        }

        int minl = INT_MAX;

        for(int i=0;i<n;i++)
        {
            if((lockers[i]+1)%3 != 0) 
            {
                minl = min(minl, lockers[i]);
            }
        }

        if(minl == INT_MAX) minl = -1;  
        cout<<minl<<endl;

        T--;
    }
    return 0;
}