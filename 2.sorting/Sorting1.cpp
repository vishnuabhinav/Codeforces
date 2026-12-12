#include<bits/stdc++.h>
using namespace std;

vector<int> selectionsort(vector<int>& nums)         // o(n^2)is the best,worst and average tc
{                                                    //select the smallest element and place it in bottom
    int n=nums.size();
    for(int i=0;i<n-1;i++)
    {
        int min=i;
        for(int j=i;j<n;j++)
        {
            if(nums[j]<nums[min]) min=j;
        }

        int temp = nums[i];
        nums[i]=nums[min];
        nums[min]=temp;
    }
    return nums;
}

vector<int> bubblesort(vector<int>& nums)           // o(n^2) for average and worst but o(n) for best case
{                                                   //adjesent sorting--in each round large element gets to the top
    int n=size(nums);
    for(int i=n-1;i>=0;i--)
    {
        int cnt=0;
        for(int j=0;j<i;j++)
        {
            if(nums[j]>nums[j+1]) 
            {
                int temp = nums[j];
                nums[j]=nums[j+1];
                nums[j+1]=temp;
                cnt++;
            }
        }
        if(!cnt) break;
    }
    return nums;
}

vector<int> insersionsort(vector<int>& nums)        // o(n^2) for average and worst but o(n) for best case
{                                                   // imaginarily we adding the ith element in the imaginary array in every atteration
    int n=size(nums);                               //  and taking it to the correct place 
    for(int i=0; i<n-1;i++)
    {
        int j=i;
        while((j>=0)&&(nums[j]>nums[j+1]))
        {
            int temp=nums[j];
            nums[j]=nums[j+1];
            nums[j+1]=temp;
            j--;
        }
    }
    return nums;
}

int main()
{
    int n;
    cout<<"enter the no.of elements in the vector: ";
    cin>>n;
    vector<int> num(n);          
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    // num=selectionsort(num);
    // num=bubblesort(num);
    num= insersionsort(num);
    for(int i:num) cout<<i<<" ";


    return 0;
}