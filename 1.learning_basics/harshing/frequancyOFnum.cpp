#include<bits/stdc++.h>
using namespace std;

unordered_map<int,int> frequencies(int arr[], int n)
{
    unordered_map<int,int> h;
    for(int i=0;i<n;i++)
    {
        h[arr[i]]++;
    }
    return h;
}

vector<vector<int>> countFrequencies(vector<int>& nums)
{
    vector<int> freq(100000001,0);
    for(int i:nums)
    {
        freq[i]++;
    }

    vector<vector<int>> h;
    for(int i=0;i<=10000000;i++)
    {
        if(freq[i]>0) h.push_back({i,freq[i]});
    }
    return h;
}

    int mostFrequentElement(vector<int>& nums) {
        unordered_map<int,int> m;
        for(int i: nums)
        {
            m[i]++;
        }
        int l=nums[0];
        int max = m[l];
        for(auto i:nums)
        {
            if(max<m[i]) 
            {
                max=m[i];
                l=i;
            }
        }
        return l;
    }

    int maxFrequency(vector<int>& nums, int k) {            //first draft high time complexity
        //sorting the given nums 
        sort(nums.begin(),nums.end());
        int l;
        vector<int> num ;
        unordered_map<int , int> um;
        //for each number in nums there is a high frequency
        for(int i=0;i<nums.size();i++)
        {
            int cnt=0;
            num=nums;        //we use the data in future so make changes in duplicate;
            l=k;
            for(int j=i-1;j>=0;j--)       //as we need to increse to get the ith element and nums is sorted
            {
                while(num[j]<num[i])       //if lower number reaches the required element or if l=0 loop breaks
                {
                    num[j]++;
                    l--;
                    if(0==l) break;
                }
                if(0==l) break;

            }
            //storing the max frequency after increment in um to access after
            for(int k: num) if(k==nums[i]) cnt++;         
            um[i]=cnt;
            cout<<"for "<<nums[i]<<" cnt= "<<cnt<<endl;
        }

        // taking the max value element from the um;
        int maxindex = 0;
        for(int i=0;i<size(um);i++)
        {
            if(um[maxindex]<um[i]) maxindex=i;
        }
        return um[maxindex];
    }

    int maxFrequency2(vector<int>& nums, int k) {           //with information of high frequancy of every element in nums
        //sorting the given nums 
        sort(nums.begin(),nums.end());
        int l,cnt;
        unordered_map<int , int> um;
        //for each number in nums there is a high frequency
        for(int i=0;i<nums.size();i++)
        {
            cnt=1;
            l=k;
            for(int j=i-1;j>=0;j--)       //as we need to increse to get the ith element and nums is sorted
            {
                l=l+nums[j]-nums[i];
                if(l<0) break;
                cnt++;

            }
            um[i]=cnt;
            cout<<"for "<<nums[i]<<" cnt= "<<cnt<<endl;
        }

        // taking the max value element from the um;
        int maxindex = 0;
        for(int i=0;i<size(um);i++)
        {
            if(um[maxindex]<um[i]) maxindex=i;
        }
        return um[maxindex];
    }

    int maxFrequency3(vector<int>& nums, int k) {           //have less time complexity but still not accepted-- gpt says it need different algorithm itself;
        //sorting the given nums 
        sort(nums.begin(),nums.end());
        int l,cnt,max=0;
        // map<int , int> m;
        //for each number in nums there is a high frequency
        for(int i=0;i<nums.size();i++)
        {
            cnt=1;
            l=k;
            for(int j=i-1;j>=0;j--)       //as we need to increse to get the ith element and nums is sorted
            {
                if(nums[j]-nums[i]==0) continue;
                l=l+nums[j]-nums[i];
                if(l<0) break;
                cnt++;

            }
            if(max<cnt) max=cnt;
            // m[cnt]=i;
            // cout<<"for "<<nums[i]<<" cnt= "<<cnt<<endl;
        }

    //    auto it = --m.end();
    //     return it->first;
    return max;
    }

int main()
{
    int n;
    cout<<"enter the no.of elements in vactor: ";
    cin>>n;
    // unordered_map<int ,int> harsh;
    // int arr[n];
    // for(int i=0;i<n;i++)
    // cin>>arr[i];
    // harsh=frequencies(arr,n);
    // for(auto it:harsh)
    // {
    //     cout<<it.first<<" - "<<it.second<<endl;
    // }



    vector<int> nums(n);
    cout<<endl<<"now enter the elements of the vector: ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    // vector<vector<int>> har;
    // har= countFrequencies(nums);
    // for(auto i:har) cout<<"{"<<i[0]<<","<<i[1]<<"},";
    // cout<<endl<<"the most repeated element is: ";
    // cout<<mostFrequentElement(nums);
    


    int k;
    cout<<endl<<"enter the no.of increments: ";
    cin>>k;
    int m = maxFrequency3(nums,k);
    cout<<"maxFrequency: "<<m<<endl;
    return 0;
}