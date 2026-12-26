#include<bits/stdc++.h>
using namespace std;

////////////////////// logic maybe wrong;
bool checking(long long &n1, long long &m1,long long &n2,long long &m2 ,long long &l1 , long long &r1)
{
    n1--;
    m1--;

    // cout<<"n1,m1,n2,m2: "<<n1<<m1<<n2<<m2<<endl;

    n2 += l1;
    if(n1-r1 <0) m2 += m1;
    else m2 += r1;
    m1 = m1 -l1;
    if(m1<0) return false;
    n1 -= r1;
    if(n1<0) n1=0;

    // cout<<"n1,m1,n2,m2: "<<n1<<m1<<n2<<m2<<endl<<endl;

    return true;
}

int main()
{
    int T;
    cin>>T;

    while(T--)
    {
        long long  n,m,l1,l2,r1,r2;

        cin>>n>>m>>l1>>r1>>l2>>r2;

        long long n1 = n;
        long long m1 = n;
        long long n2 = m;
        long long m2 = m;
        int cnt =0;
        // checking function;
        while(m1>=0 && m2>=0)
        {
            cnt++;
            // cout<<"n1,m1,n2,m2: "<<n1<<m1<<n2<<m2<<"at cnt: "<<cnt<<endl;
            if(cnt%2 != 0) checking(n1,m1,n2,m2,l1,r1);
            else checking(n2,m2,n1,m1,l2,r2);
            // cout<<"n1,m1,n2,m2: "<<n1<<m1<<n2<<m2<<"at cnt: "<<cnt<<endl;
        }

        // cout<<"n1,m1,n2,m2: "<<n1<<m1<<n2<<m2<<endl;
        if(cnt%2 != 0) cout<<"Cat"<<endl;
        else cout<<"Fish"<<endl;
    }
    return  0;
}

////////////////////////////////// solution from codeforces :
/// hint 1: is there a case where a player gives more than minimum points ?
/// hint 2: compare caps after one round depending on l1,l2;