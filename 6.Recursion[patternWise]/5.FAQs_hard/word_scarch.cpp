#include<bits/stdc++.h>
using namespace std;

// given a 2D array of words. have to find the given word;



// // find word[0] and at every word[0] see the surroundings to find word[1];
// bool recursion_exist(vector<vector<char>>& board, string word, int i , int j, int ind, int x=0 , int y=0)
// {
//     if(ind == size(word)) 
//     {
//         return 1;
//     }
//     // i , j are the coordinates of the first letter or word[ind-1];
//     // x , y are position of present pointer;
//     // either x or y is 0; anothe is 1 or -1;
//     // we have 4 cases; 
//     int check = 0;
//     if(y == 0)
//     {
//         //movment occured in x direction; so check in y direction;
//         if(i+1<size(board) &&   board[i+1][j] == word[ind]) check += recursion_exist(board, word, i+1,j,ind+1,0,1);
//         if(i-1>0 &&   board[i-1][j] == word[ind]) check += recursion_exist(board, word, i-1,j,ind+1,0,-1);
//         // if x is -1 : movment occured in negative direction; so we check in negative direction;
//         if(j+x<size(board[0]) && j+x>0  &&   board[i][j+x] == word[ind]) check += recursion_exist(board, word, i, j, ind, x, y);
//     }
//     else if(x==0)
//     {
//         // movment occured in y direction; 
//         if(j+1<size(board[0]) &&   board[i][j+1] == word[ind])  check += recursion_exist(board, word, i,j+1,ind+1,x,y);
//         if(j-1>0) &&   board[i][j-1] == word[ind]) check += recursion_exist(board, word, i,j-1,ind+1,x,y);
//         if(i+x<size(board) && i+x>0  &&   board[i+y][j] == word[ind]) check += recursion_exist(board, word, i, j, ind, x, y);
//     }

//     if(check) return 1;
//     return 0;
// }


// bool exist(vector<vector<char>>& board, string word)
// {
//     int m = size(board[0]);
//     int n = size(board);

//     int check =0;

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             if(board[i][j] == word[0]) check += recursion_exist(board, word, i, j, 1, 0,0);
//         }
//     }

//     return check ;
// }                                                  //////////////////// it have repetations ; logic is not perfect;



//.........................................................................................................................//
// brute; (own algo)

bool recursive_exist(vector<vector<char>> board, string word, int i , int j, int ind)
{
    if(ind == size(word))
    {
        cout<<"completed"<<endl;
        return true;
    }
    //remove the char at i,j and check for word[ind];
    // cout<<"at ("<<i<<" , "<<j<<") : "<<board[i][j]<<endl;
    board[i][j] = 0;
    // check 4 sides for the next one;

    if(i>0 && board[i-1][j]== word[ind]) if(recursive_exist(board, word, i-1, j, ind+1)) return true;
    if(i+1<size(board) && board[i+1][j]== word[ind]) if(recursive_exist(board, word, i+1, j, ind+1)) return true;
    if(j>0 && board[i][j-1]== word[ind]) if(recursive_exist(board, word, i, j-1, ind+1))return true;
    if(j+1<size(board[i]) && board[i][j+1]== word[ind]) if(recursive_exist(board, word, i, j+1, ind+1)) return true;

    return false;
}

// if the word is present return true;
bool exist(vector<vector<char>>& board, string word)
{
    // finding the first word;
    char ch = word[0];
    int check =0;

    for (int i = 0;i<size(board);i++)
    {
        for(int j=0;j<size(board[i]);j++)
        {
            if(ch == board[i][j]) check += recursive_exist(board, word, i, j , 1);
        }
    }

    return check;
}

//..................................................................................................//
// another attempt; (own algo); working but TC can still be reduced 
bool recursive_exist1(vector<vector<char>> board, string word, int i , int j, int ind)
{
    if(ind == size(word))
    {
        cout<<"completed"<<endl;
        return true;
    }
    //remove the char at i,j and check for word[ind];
    // cout<<"at ("<<i<<" , "<<j<<") : "<<board[i][j]<<endl;
    board[i][j] = 0;
    // check 4 sides for the next one;

    if(i>0 && board[i-1][j]== word[ind]) if(recursive_exist1(board, word, i-1, j, ind+1)) return true;
    if(i+1<size(board) && board[i+1][j]== word[ind]) if(recursive_exist1(board, word, i+1, j, ind+1)) return true;
    if(j>0 && board[i][j-1]== word[ind]) if(recursive_exist1(board, word, i, j-1, ind+1))return true;
    if(j+1<size(board[i]) && board[i][j+1]== word[ind]) if(recursive_exist1(board, word, i, j+1, ind+1)) return true;

    return false;
}

bool checking(vector<vector<char>> board, char ch)
{
    for(int i=0;i<size(board);i++)
    {
        for(int j=0;j<size(board[i]);j++)
        {
            if(ch == board[i][j]) return true;
        }
    }
    return false;
}

// if the word is present return true;
bool exist1(vector<vector<char>>& board, string word)
{
    // finding the first word;
    char ch = word[0];
    int check =0;

    for(int i =0 ; i<size(word); i++)
    {
        if(!checking(board, word[i])) return false;
    }

    for (int i = 0;i<size(board);i++)
    {
        for(int j=0;j<size(board[i]);j++)
        {
            if(ch == board[i][j]) check += recursive_exist1(board, word, i, j , 1);
        }
    }

    return check;
}

//.................................................................................................................//
// another challenge question (bonus) ;
// finding list of words in a 2d charector space;
vector<string> findWords(vector<vector<char>>& board, vector<string>& words)
{
    vector<string> ans;
    for(int i=0;i<size(words);i++)
    {
        if(exist1(board, words[i])) ans.push_back(words[i]);
    }

    return ans;
}

int main()
{
    int t=1;
    while(t){
    int n,m;
    cout<<"enter the no.of rows and colomns: ";
    cin>>n>>m;

    vector<vector<char>> board(n, vector<char>(m));
    cout<<"enter the elements in board: ";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>board[i][j];
        }
    }

    cout<<"enter the word : ";
    string word;
    cin>> word;
    
    if(exist1(board, word)) cout<<"the word exists"<<endl;
    else cout<<"not exists"<<endl;

    cout<<"enter 0 to stop: ";
    cin>>t;
}
    return 0;
}