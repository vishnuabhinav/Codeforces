#include<bits/stdc++.h>
using namespace std;

//own approach: (brute)
//store the words in an vector of strings then restore them in the result ; 
string reverse_words(string s)
{
    vector<string> words(1,"");     // defining a vector of strings with one element which is empty string;
    string rev = "";
    for(char ch : s)
    {
        if (ch == ' ') 
        {
            // the case where space come first ;
            if(words.back()!= "")       // managing the case where two consic
            {
                words.push_back("");
            }
        }
        else 
        {
            words.back() += ch;
        }
    }
    //managing if there is a space after the sentance; 
    if(words.back() == "")  words.pop_back();
    // word storing complited ; 
    // now reverses the stored words ;
    int n = size(words);
    for (int i=n-1; i>=0; i--)
    {
        rev += words[i];
        rev += " ";
    }
    return rev;
}

// semi own : (optimal)
//store directly in the res array insted of storing in another vector 
string reverseing_words(string s)
{
    int n = size(s);
    string rev = "";
    // as we need to reverse lets take two pointer approach ;
    int start = n-1;
    // last will stay there and the start will move then stops at first non space charector 
    // and the start will go and stops at first space after "last";
    //then start will again go to last by adding the elements to the res;
    while (start>=0)
    {
        //managing gaps;
        if(s[start]==' ')
        {
            while (start>=0 &&s[start]==' ') 
            {
                start--;
            }
            //giving onw gap between every word;
            if(rev == "" || start < 0)   // for gaps at start rev=="" eampty set; // for gaps at end start will go to negative;(even if 0th element is non zero it wont continue;)
            continue;
            else 
            rev += ' ';
        }
        //managing elements to be added to set ;
        else 
        {
            int last = start;
            while(start>=0 &&s[start]!=' ') 
            {
                start--;
            }
            rev.append(s,start+1,last-start);      //s1.append(s2, 1, 3);  s1.append(s2, starting index in s2, total no.of elements to add);
        }
    }
    return rev;
}