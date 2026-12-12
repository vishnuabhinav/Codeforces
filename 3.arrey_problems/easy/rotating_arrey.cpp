#include<bits/stdc++.h>
using namespace std;

void rotate(vector<int> &nums,int start, int end)
{
    int temp ;
    while (start < end)
    {
        temp = nums[start] ;
        nums[start] = nums[end];
        nums[end] = temp;
        start++;
        end--;
    }
}

vector<int> left_rotate(vector<int> &nums, int t=1)
{
    //brute force solution
    int n= size(nums);
    //storing in a temporary arrey
    int d = t%n;
    vector<int> temp(d);
    for(int i=0;i<d;i++) temp[i] = nums[i];
    //moving remaining elements forward
    for(int i=0;i<n-d;i++) nums[i] = nums[i+d];
    //replacing last elements from temp arr
    for(int i=n-d;i<n;i++) nums[i] = temp[i-n+d];
    return nums;
}

void Lrotate(vector<int> &nums, int k=1)         // 1 2 3 4 5
{
    // optimal solution                          //at k=2
    rotate(nums,0,k-1);                          // 2 1 3 4 5
    rotate(nums,k,size(nums)-1);                 // 2 1 5 4 3
    rotate(nums,0,size(nums)-1);                 // 3 4 5 1 2    which is lift rotate by 2
}

vector<int> right_rotate(vector<int> &nums, int k=1)
{
    //brute force solution 
    int n= size(nums);
    //storing in a temporary arrey
    int d = k%n;
    vector<int> temp(d);
    for(int i=n-d;i<n;i++) temp[i-n+d] = nums[i];
    //moving remaining elements forward
    for(int i=n-1;i>=d;i--) nums[i] = nums[i-d];
    //replacing last elements from temp arr
    for(int i=0;i<d;i++) nums[i] = temp[i];
    return nums;
}

void Rrotate(vector<int> &nums, int k=1)             //1 2 3 4 5
{
    // optimal approch                               // at k= 2
    rotate(nums,0,size(nums)-1-k);                   // 3 2 1 4 5
    rotate(nums,size(nums)-k,size(nums)-1);          // 3 2 1 5 4
    rotate(nums,0,size(nums)-1);                     // 4 5 1 2 3  i.e: right rotation 
}

// my slider of i and j approch is  still pending 

int main()
{
    int n;
    cout<<"enter the no.of elements in the arrey: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of nums: ";
    for(int i=0;i<n;i++) cin>>nums[i];
    int k;
    cout<<"enter no.of rotations: ";
    cin>>k;

    // left_rotate(nums,k);

    // right_rotate(nums,k);

    // Lrotate(nums,k);

    Rrotate(nums,k);

    for(int i=0;i<n;i++) cout<<nums[i]<<" ";
    return 0;
}