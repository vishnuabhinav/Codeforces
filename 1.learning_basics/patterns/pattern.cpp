#include<iostream>
using namespace std;

void pattern1(int n){          //right anglied triangle
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void pattern2(int n){          //reverse right anglied triangle 
    for(int i=0;i<n;i++)
    {
        for(int j=n-1;j>=0;j--)    
        {
            if(j<=i) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}
void pattern3(int n){          //equilateral triangle
    for(int i=0;i<n;i++)
    {
        for(int j=n-1-i;j>=0;j--)
        {
            cout<<" ";
        }
        for(int j=0;j<=2*i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern4(int n){          //rhombus
    for(int i=0 ; i<n; i++)
    {
        for(int j=n-1;j>i;j--)
        {
            cout<<" ";
        }
        for(int j=0;j<=2*i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++)
    {
        for ( int j=0;j<i;j++)
        {
            cout<<" ";
        }
        for(int j=2*(n-1-i);j>=0;j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern5(int n){          //V-shape
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<2*n;j++)
        {
            if(j>i&&j<2*n-1-i) cout<<" ";
            else if(j<n) cout<<j+1;
            else cout<<2*n-j;
        }
        cout<<endl;
    }
}
void pattern6(int n){          // right triangle of numbers
    int i, j,k=1;
    for(i=0;i<n;i++)
    {
        for(j=0;j<=i;j++)
        {
            cout<<k;
            k++;
        }
        cout<<endl;
    }
}
void pattern7(int n){          // right triangle of alphabats
    for(int i=0; i<n; i++)
    {
        int k=65;
        for(int j=0; j<=i;j++)
        {
            cout<<(char)k;
            k++;
        }
        cout<<endl;
    }
}
void pattern8(int n){          // reverse peramid of alphabats
    for(int i; i<n; i++)
    {
        int k=65;
        for(int j=n-1-i; j>=0; j--)
        {
            cout<<(char)k;
            k++;
        }
        cout<<endl;
    }
}
void pattern9(int n){          //equilatiral triangle
    int k,i,j;
    for(i=0;i<n;i++)
    {
        k=65;
        for(j=n-1-i;j>0;j--)
        {
            cout<<" ";
        }
        for(j=0;j<=2*i;j++)
        {
            cout<<(char)k;
            if(j<i) k++;
            else k--;
        }
        cout<<endl;
    }
}
void pattern10(int n){         //right triangle decreasing alphabets
    int i,j,k;
    for(i=0;i<n;i++)
    {
        k=65+n-1-i;
        for(j=0;j<=i;j++)
        {
            cout<<(char)k;
            k++;
        }
        cout<<endl;
    }
}
void pattern11(int n){         //x shape
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=n-i;j>0;j--)
        {
            cout<<"*";
        }
        for(j=0;j<2*i;j++)
        {
            cout<<" ";
        }
        for(j=n-i;j>0;j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<=i;j++)
        {
            cout<<"*";
        }
        for(j=2*n-2-2*i;j>0;j--)
        {
            cout<<" ";
        }
        for(j=0;j<=i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern12(int n){         //box shape
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==0||j==0||i==n-1||j==n-1)cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}
void pattern13(int n){         //box of numbers 
    int i,j;
    for(i=1;i<=2*n-1;i++)
    {
        for(j=1;j<=2*n-1;j++)
        {
            int t=i-1, b=2*n-i-1;
            int l=j-1, r=2*n-1-j;
            cout<<n-min(min(t,b), min(r,l));
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    pattern13(n);
    return 0;
}