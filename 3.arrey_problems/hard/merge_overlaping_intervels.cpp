#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeoverlaps(vector<vector<int>> pairs)
{
    //brute: to check all next sets by standing on one set;
    sort(pairs.begin(),pairs.end());
    vector<vector<int>> ans;
    int n = size(pairs);
    for(int i=0;i<n;i++)
    {
        int start = pairs[i][0];
        int end = pairs[i][1];
        if(!ans.empty()&&ans.back()[1]>=end) continue;      // it means element intervel is already considered

        for(int j=i+1;j<n;j++)
        {
            if(pairs[j][0]<=end)
            {
                end = max(end,pairs[j][1]);
            }
            else break;
        }
        ans.push_back({start,end});
    }
    return ans;
}

vector<vector<int>> mergeover(vector<vector<int>> pairs)
{
    // optimal: changing the double loop into single;(making it single 🤭😅);
    vector<vector<int>> ans;
    sort(pairs.begin(),pairs.end());
    int n = size(pairs);
    int start=0,end=1;
    for(int i=0;i<n;i++)
    {
        if(ans.empty()||ans.back()[1]<pairs[i][0])  
        {
            ans.push_back(pairs[i]);      // with out using even small extra space
        }
        else ans.back()[1] = max(ans.back()[1],pairs[i][1]);
    }
    return ans;
}

int main ()
{
    int n;
    cout<<"enter the no.of elements in the set: ";
    cin>>n;
    vector<vector<int>> tomerge(n,vector<int>(2));
}