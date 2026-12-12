#include<bits/stdc++.h>
using namespace std;

//////////////////////////////////////// brute if only single digit is allowed //////////////////////////////////////
// we have n-1 gaps ; call the function every time with +, *, -; 

// first we need to do multiplication and do the add and sub 
// two pointer approach ; 
int result(string num, int n , bool sign=0)
{
    // if "+" or "-" call for next and before part ; if "*" multiple and move to next ;
    
    int ans = num[0]-'0';
    if(sign) ans = -ans;
    if(num[1]=='+')
    {
        ans = ans + result(num.substr(2,n-2), n-2);
    }
    else if(num[1] == '-')
    {
        ans = ans + result(num.substr(2,n-2), n-2, 1);
    }
    else if(num[1]== '*')
    {
        int i = 1;
        while(num[i]=='*' && i<n-1)
        {
            ans = ans * (num[i+1]-'0');
            i += 2;
        }

        if(i<n-1)
        {
            if(num[i]=='+')
            {
                ans = ans + result(num.substr(i+1,n-(i+1)), n-(i+1));
            }
            else if(num[i] == '-')
            {
                ans = ans + result(num.substr(i+1,n-(i+1)), n-(i+1), 1);
            }
        }
    }

    return ans;
}


void hellper1(string num, int n, int target, vector<string>& ans, int ind)
{
    // adding a new operator after ind;
    cout<<" string: "<<num<<endl;

    // edge case: 
    // cout<<"helper for index"<<ind <<endl;
    if(ind >= n)
    {
        cout<<"the final ans : "<<num<<" = "<<result(num,n)<<endl;
        if(result(num,n) == target)
        {
            ans.push_back(num);
            // cout<<"added one possible way "<<endl;
        }
        return;
    }


    // using the substrings 
    // addition;
    hellper1(num.substr(0,ind) + "+" + num.substr(ind,n-1), n+1 , target, ans, ind+2);
    //multiplication;
    hellper1(num.substr(0,ind) + "*" + num.substr(ind,n-1), n+1 , target,  ans, ind+2);
    //subtraction;
    hellper1(num.substr(0,ind) + "-" + num.substr(ind,n-1), n+1 , target, ans, ind+2);
    
}

vector<string> addOperators1(string num, int target)
{
    int n = size(num);
    // we have n-1 partitions ;
    // cout<<"answer = num[0]: here answer : "<<answer<<" num[0]: "<<num[0]<<endl;
    vector<string> ans ;

    hellper1(num, n, target , ans, 1);
    return ans;
}

////////////////////////////////////////////// brute : if multi digit is allowed /////////////////////////////////////////
// using same logic;

int result2(string num, int n , bool sign=0)
{
    // if "+" or "-" call for next and before part ; if "*" multiple and move to next ;
    

    //adding if multi digit is possible ;
    int i =0;
    while(num[i]<=57 &&  num[i]>=48 && i<n)
    {
        i++;
    }

    long long ans = stoll(num.substr(0,i));
    if(sign) ans = -ans;
    if(num[i]=='+')
    {
        ans = ans + result2(num.substr(i+1,n-(i+1)), n-(i+1));
    }
    else if(num[i] == '-')
    {
        ans = ans + result2(num.substr(i+1,n-(i+1)), n-(i+1),1);
    }
    else if(num[i]== '*')
    {
        int j = i;
        while(num[j]=='*' && j<n-1)
        {
            int k =j+1;
            while( k < n && num[k]<='9' &&  num[k]>='0')
            {
                k++;          // k stops at non digit charector;
            }
            ans = ans * (stoll(num.substr(j+1,k-(j+1))));
            j = k ;
        }

        if(j<n-1)
        {
            if(num[j]=='+')
            {
                ans = ans + result2(num.substr(j+1,n-(j+1)), n-(j+1));
            }
            else if(num[j] == '-')
            {
                ans = ans + result2(num.substr(j+1,n-(j+1)), n-(j+1), 1);
            }
        }
    }

    return ans;
}


void hellper2(string num, int n, int target, vector<string>& ans, int ind)
{
    // adding a new operator after ind;
    // cout<<" string: "<<num<<endl;

    // edge case: 
    // cout<<"helper for index"<<ind <<endl;
    if(ind >= n)
    {
        // cout<<"the final ans : "<<num<<" = "<<result2(num,n)<<endl;
        if(result2(num,n) == target)
        {
            ans.push_back(num);
            // cout<<"added one possible way "<<endl;
        }
        return;
    }


    // using the substrings 
    // addition;
    hellper2(num.substr(0,ind) + "+" + num.substr(ind,n-ind), n+1 , target, ans, ind+2);
    //multiplication;
    hellper2(num.substr(0,ind) + "*" + num.substr(ind,n-ind), n+1 , target,  ans, ind+2);
    //subtraction;
    hellper2(num.substr(0,ind) + "-" + num.substr(ind,n-ind), n+1 , target, ans, ind+2);
    // no sign;
    if(num[ind-1]!='0' || (( ind !=1) && (num[ind-2]!= '*' && num[ind-2]!='-' && num[ind-2] != '+' )))
    {
        // cout<<"entered at ind: "<<ind<<endl;
        hellper2(num, n , target, ans, ind+1);
    }
    
}

vector<string> addOperators2(string num, int target)
{
    int n = size(num);
    // we have n-1 partitions ;
    // cout<<"answer = num[0]: here answer : "<<answer<<" num[0]: "<<num[0]<<endl;
    vector<string> ans ;


    hellper2(num, n, target , ans, 1);
    return ans;
}


////////////////////////////////////////////// bretter(gpt sug) : if multi digit is allowed //////////////////////////////
// using same logic;

void hellper3(string &num, int n, int target, vector<string>& ans, int ind, int c_digit=0, int c_ans=0, int p_ans =0 , int p_digit=0)
{
    // adding a new operator after ind;
    // as we dont know the size of next element; carry 

    // edge case: 
    // cout<<"helper for index"<<ind <<endl;
    if(ind >= n)
    {
        cout<<"the final ans : "<<num<<" = "<<c_ans<<endl;
        if(c_ans == target)
        {
            ans.push_back(num);
            // cout<<"added one possible way "<<endl;
        }
        return;
    }


    int next_digit =0;
    if(ind<n-1) next_digit = num[ind+1]-'0';

    // using the substrings 
    // addition;
    // p_ans = c_ans;
    // c_ans = c_ans+c_digit;
    // p_digit = c_digit;
    // c_digit = num[ind+1];
    num.insert(ind,1,'+');
    hellper3(num, n+1 , target, ans, ind+2 , next_digit , c_ans+c_digit, c_ans, c_digit);
    num.erase(ind,1);

    //multiplication;
    // c_ans = p_ans + p_digit*c_digit;
    // p_digit = c_digit*p_digit;
    // c_digit = num[ind+2];
    num.insert(ind,1,'*');
    hellper3(num, n+1 , target,  ans, ind+2 , next_digit, p_ans + p_digit*c_digit, p_ans, c_digit);
    num.erase(ind,1);

    //subtraction;
    num.insert(ind,1,'-');
    hellper3(num, n+1 , target, ans, ind+2, next_digit , c_ans-c_digit, c_ans, -c_digit);
    num.erase(ind , 1);

    // no sign;
    if(num[ind-1]!='0' || (( ind !=1) && (num[ind-2]!= '*' && num[ind-2]!='-' && num[ind-2] != '+' )))
    {
        // cout<<"entered at ind: "<<ind<<endl;
        // p_digit = p_digit*10 + c_digit;
        // c_digit = num[ind+1];
        // c_ans = p_ans + p_digit*10 + c_digit;
        int sign =1;
        if(p_digit<0) sign = -1;
        int new_digit = abs(p_digit)*10;
        new_digit += c_digit;
        hellper3(num, n , target, ans, ind+1, sign*next_digit, p_ans + sign*new_digit, p_ans, sign*new_digit); 
    }
    
}

vector<string> addOperators3(string num, int target)
{
    int n = size(num);
    // we have n-1 partitions ;
    // cout<<"answer = num[0]: here answer : "<<answer<<" num[0]: "<<num[0]<<endl;
    vector<string> ans ;

    if(n==1)
    {
        ans.push_back(num);
        return ans;
    }

    hellper3(num, n, target , ans, 1, num[1]-'0',num[0]-'0',0, num[0]-'0');
    return ans;
}




//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int main()
{
    string num;
    cout<<"enter the string num: ";
    cin>>num;

    int target;
    cout<<"enter the target: ";
    cin >> target;

    vector<string> ans;
    ans = addOperators3(num , target);

    cout<<"the result: "<<endl;
    for(int i=0;i<size(ans);i++)
    {
        cout<<ans[i]<<endl;
    }

    return 0;
}