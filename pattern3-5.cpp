#include<bits/stdc++.h>
using namespace std;

void p3(int n)
{
    int a = 1;
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
            // a++;
        }
        // a++;
        cout << "\n";
    }
}
void p4(int n)
{
    int a = 1;
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << a << " ";
           //  a++;
        }
   // a++;
        cout << "\n";
    }
}
void p_4(int n)
{
    int a = 1;
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
           //  a++;
        }
   // a++;
        cout << "\n";
    }
}
void p5(int n)
{
    for (int i = 1; i<=n; i++)
    {
        for (int j = n;j>=i; j--)
        {
            cout<<"* ";
        }
        cout << "\n";
    }
}
void p_5(int n)
{
    for (int i = 0; i<=n; i++)
    {
        for (int j = 0;j<n-i; j--)
        {
            cout<<"* ";
        }
        cout << "\n";
    }
}
void p6(int n)
{
    for (int i = 1; i<=n; i++)
    {
        for (int j = 1;j<=n-i+1; j++)
        {
            cout<<j<<" ";
        }
        cout << "\n";
    }
}


int main(){
    int t,n;
    cin>>t;

    for(int i=1;i<=t;i++){
        cin>>n;
        p6(n);
    }
    return 0;
}