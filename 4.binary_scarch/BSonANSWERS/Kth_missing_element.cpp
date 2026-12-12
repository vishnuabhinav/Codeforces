#include<bits/stdc++.h> 
using namespace std;

//we need the kth missing element i.e: comparing set of first n natural numbers and given set;
// by (nums[i]-i-1) we can find no.of missing elements before the nums[i]; 

//BS over index of nums;
int missingelement(vector<int> nums, int k)                             // 2,3,4,7,11
{
    int n = size(nums);  // n=5;
    int low = 0;
    int high = n-1;     //high = 4;
    while(low<=high)
    {
        int mid = low + (high-low)/2;  // mid = 2; = 3;
        if((nums[mid]-mid-1)<k) 
        {
            low = mid+1;                // low = 3;
        }
        else 
        {
            high = mid-1;               //high = 4;
        }
    }
    //low = element after the kth missing number ;
    //high = element before the kth missing element ; 
    //(high+1-nums[high]) gives no.of missing elements upto high k-() gives remaining missing elements to add;
    // nums[high] + k - (nums[high]-high-1)   =     k + 1 + high;
    return k + low;    // can also write k+1+high; 
    //hence high + 1 = low ;
}