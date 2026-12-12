#include<bits/stdc++.h>
using namespace std;

// no.of divisers for each;
int no_of_divisors(int n)
{
    int cnt=0;
    int i =0;
    for (i=2;i*i<n;i++)
    {
        if(n%i == 0) cnt+=2;
    }
    if(i*i == n) cnt++;

    return cnt;
}

int countPrimes(int n) 
{
    int cnt =0;
    if(n<=2) return 0;
    for(int i=3;i<n ;i+=2)
    {
        if(no_of_divisors(i) == 0) cnt++;
    }

    return cnt;
}

///////////////////// time limit is exceeded for the above prosess;//////////

