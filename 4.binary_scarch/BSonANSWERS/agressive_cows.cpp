#include<bits/stdc++.h>
using namespace std;

bool possicows(vector<int> coord, int dis, int k)  // where k is noof cows needed; 
{
    //we took the min dis between cows be 'dis' and see no.of possible cows;
    int n = size(coord);
    int cnt =1;
    int pre = coord[0];
    for(int i=1;i<n;i++)
    {
        if(coord[i]-pre>=dis)
        {
            cnt++;
            pre = coord[i];
        }
    }
    return cnt>=k;          //if cnt is grater than or equal to required no.of cows returns true;
}

int mindis(vector<int> coord,int k)                       //k = 4, nums = 0 3 4 7 10 9
{
    sort(coord.begin(),coord.end()); 
    int n = size(coord);
    //the range of the min coord dis is (min dis between any 2adj)[a cow at each coord] to (max dis between any 2 adj)+1 [only onw cow at start]
    int low = INT_MAX;
    int high = coord[n-1]-coord[0]+1;
    for(int i=1;i<n;i++)
    {
        int dis = coord[i]-coord[i-1];
        low = min(low,dis);
    }
    while(low<=high)
    {
        int mid = low + (high-low)/2;
        if(possicows(coord,mid,k))                   //at mid no.of cows >= k; so at every lower value of mid its possible;
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
        }
    }
    //now high = highest dis at which this is possible ;
    // low = least dis at which it is not possible ;
    return high;
}

int main()
{
    int n;
    cout<<"enter thr value of n: " ;
    cin>>n;
    vector<int> coord(n);
    cout<<"enter the coordenates of cattles: ";
    for(int i=0;i<n;i++) cin>>coord[i];
    int k;
    cout<<"enter the min no of cows: ";
    cin>>k;
    cout<<"the min dis to place them is: "<<mindis(coord,k);
}