// #include<iostream>
#include<bits/stdc++.h>
// #include<math.h>
// #include<cmath>    //for logaritmic functions
// #include<list>
// #include<set>
// #include<algorithm>   //for sorting
using namespace std;

int counting(int n){       //logarithmic time complexity;
    // int cnt=0;
    // while(n>0){
    //     cnt+=1;
    //     n/+10;
    // }
    // return cnt;

    return (int)(log10(n)+1);  //in cmath library
}

int reverse(int n){
    int rev=0;
    while(n!=0){
        rev=(rev*10)+n%(10);
        n/=10;
    }
    if(rev<INT_MIN||rev>INT_MAX) return 0;
    return rev;
}

string palidromecheck(int n){
    int rev= reverse(n);
    if(rev==n) return "True";
    return "False";
}
    
bool isPalindrome(int x) {
    long long rev=0,n=x;
    while(x!=0){
        rev= (rev*10) + (x%10);
        x/=10;
    }
    if(rev<INT_MIN||rev>INT_MAX) return 0;
    if(n<0) return 0;
    if(n==0||n==rev) return 1;
    return 0;
}

bool isArmstrong(int x) {
    long long sum=0,n=x;
    while(n!=0){
        if(sum<=INT_MIN||sum>=INT_MAX) return 0;
        sum= sum + (n%10)*(n%10)*(n%10);
        n/=10;
    }
    if(sum==x) return 1;
    return 0;
}

auto divisors(int x){                  //or we can use list<int>
    list<int> ls;
    // set<int> st;
    // for(int i=1;i<=x;i++){             //o(n) time complexity
    //     if(x%i==0) ls.push_back(i);
    // }

    for (int i=1; i*i<=x;i++)            //o(root(n)) time complexity 
    {
        if(x%i==0) 
        {
            ls.push_back(i);
            // st.insert(i);
            // st.emplace(x/i);
            if(i*i!=x)
            ls.push_back(x/i);
        }
    }
    ls.sort();
    // printing list by iteration method
    // for(auto it=ls.begin();it != ls.end();it++)
    // {
    //     cout<<*(it);
    // }
    // other printing method
    for(auto it: ls)
    {
        cout<<it<<" ";
    }
    // for(auto it: st)
    // {
    //     cout<<it<<" ";
    // }
    return ls;
    // return st;
}

bool isprime(int n){
    int cnt=0;
    // for(int i=1; i<=n;i++)
    // {
    //     if(n%i==0) cnt++;
    // }
    // if(cnt>2) return 0;
    // return 1;

    for(int i=1; i*i<=n;i++)
    {
        if(n%i==0) cnt++;
    }
    if(cnt>1) return 0;
    return 1;
}

int gcd(int n, int x){
    // int gcd;
    // for(int i=1; i<=min(n,x); i++)
    // {
    //     if(n%i==0&&x%i==0) gcd=i;
    // }
    // return gcd;

    // gcd(a,b) = gcd(a-b, b) where a>b;
    // gcd(a,b) = gcd(a%b, b) where a>b;

    while(n>0&&x>0)
    {
        if(n>x) n=n%x;
        else x=x%n;
    }
    if(n==0) return x;
    return n;
}

int main(){
    int n,x;
    cin>>n;
    cin>>x;
    // cout<<counting(n);
    // cout<<reverse(n);
    // cout<<INT_MAX<<endl<<INT_MIN;
    // cout<<isPalindrome(n);
    // cout<<isArmstrong(n);
    // divisors(n);
    // cout<<isprime(n);
    cout<<gcd(n,x);
    return 0;
}