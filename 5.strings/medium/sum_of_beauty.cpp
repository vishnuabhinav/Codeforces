#include<bits/stdc++.h>
using namespace std;

// beauty = difference between max and min freq of charectors in an string
// we need sum of beauty of all the substrings ;

// calculate the beauty of a string;
int beauty(string s)
{
    int n = size(s);
    //lets define integer array ;
    int fre[26] ={0};              // initiating with 0's

    // input fre;
    for(char ch : s)
    {
        //this will update the fre;
        fre[ch - 'a'] ++;
    }

    // finding min and max int the array;
    int minfre = INT_MAX;
    int maxfre = -1;
    for(int i = 0 ; i< 26;i++)
    {
        if(fre[i] >= 1) 
        {
            minfre = min(fre[i], minfre);
            maxfre = max(fre[i] , maxfre);
        }
    }

    // finding the bauty;
    return maxfre - minfre;
}

// forming the subsets ;
int bautysum (string s)
{
    int n = size(s);

    int sum = 0;
    for(int i =0;i<n ;i++)
    {
        // defining a empty string
        string sub = "";

        //next loop : all the substrings in that range;
        for(int j=i; j<n;j++)
        {
            //adding elements to the substring;
            sub += s[j];

            // finding bauty for this subset;
            sum += beauty(sub);
        }
    }

    return sum ;
}





////////////////// we can decrease the space complexity used for storing the subarray in each turn /////////////////
int beauty2(string s , int a=0 , int b =0)
{
    int n = b-a;
    //lets define integer array ;
    int fre[26] ={0};              // initiating with 0's

    // intput fre;
    for(int i = a;i<=b;i++)
    {
        //this will update the fre;
        fre[s[i] - 'a'] ++;
    }

    // finding min and max int the array;
    int minfre = INT_MAX;
    int maxfre = -1;
    for(int i = 0 ; i< 26;i++)
    {
        if(fre[i] >= 1) 
        {
            minfre = min(fre[i], minfre);
            maxfre = max(fre[i] , maxfre);
        }
    }

    // finding the bauty;
    return maxfre - minfre;
}

// forming the subsets ;
int bautysum2 (string s)
{
    int n = size(s);

    int sum = 0;
    for(int i =0;i<n ;i++)
    {
        //next loop : all the substrings in that range;
        for(int j=i; j<n;j++)
        {
            //lets define integer array ;
            int fre[26] ={0};              // initiating with 0's

            // intput fre;
            for(int k = i;k<=j;k++)
            {
                //this will update the fre;
                fre[s[k] - 'a'] ++;
            }

            // finding min and max int the array;
            int minfre = INT_MAX;
            int maxfre = -1;
            for(int k = 0 ; k< 26;k++)
            {
                if(fre[k] >= 1) 
                {
                    minfre = min(fre[k], minfre);
                    maxfre = max(fre[k] , maxfre);
                }
            }
            // finding bauty for this subset;
            sum += maxfre - minfre;
        }
    }

    return sum ;
}




///////////////////////////////////// inner loop can be removed; //////////////////////////////
int bautysum2 (string s)
{
    int n = size(s);

    int sum = 0;
    for(int i =0;i<n ;i++)
    {
        //lets define integer array ;
        int fre[26] ={0};              // initiating with 0's
        //next loop : all the substrings in that range;
        for(int j=i; j<n;j++)
        {
            //this will update the fre;
            fre[s[j] - 'a'] ++;

            // finding min and max int the array;
            int minfre = INT_MAX;
            int maxfre = -1;
            for(int k = 0 ; k< 26;k++)
            {
                if(fre[k] >= 1) 
                {
                    minfre = min(fre[k], minfre);
                    maxfre = max(fre[k] , maxfre);
                }
            }
            // finding bauty for this subset;
            sum += maxfre - minfre;
        }
    }

    return sum ;
}
