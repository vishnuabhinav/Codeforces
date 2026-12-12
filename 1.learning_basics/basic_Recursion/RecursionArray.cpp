#include<bits/stdc++.h>
using namespace std;

void revarr(int arr[], int n, int i)
{
    if(i>=n/2) return;
    swap(arr[i],arr[n-1-i]);
    revarr(arr,n,i+1);
}

bool palidrone(string &s, int i)
{
    int n=size(s);
    if(i>=n/2) return 1;
    if(s[i]==s[n-1-i]) return palidrone(s,i+1);
    return 0;
}

bool isPalindrome(string s) {
    vector<char> v;
    int l = size(s);
    // selecting only required charectors from the string
    for(char ch: s)
    {
        if(isalpha(ch)||isdigit(ch)) v.push_back(tolower(ch));  //ignores capital and small difference and also spicial charectors 
    }
    l = size(v);
    if(l==0) return 1;
    
    // for(int i=0; i<l; i++)
    // {
    //     cout<<v[i];
    // }
    
    for(int i=0;i<=l/2;i++)
    {
        if(v[i]==v[l-1-i]) continue;
        return 0;
    }
    return 1;
}


int main(){
    // int n;
    // cin>>n;
    // int arr[n];
    // for(int i=0;i<n;i++) cin>>arr[i];
    // revarr(arr,n,0);
    // for(int i=0;i<n;i++) cout<<arr[i]<<" ";

    string s;
    getline(cin, s);
    // cout<<palidrone(s,0);
    cout<<isPalindrome(s);
    return 0;
}