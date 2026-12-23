#include<bits/stdc++.h>
using namespace std;

int main()
{
    int marks;
    cin >> marks;

    if(marks<=25)
    {
        cout<<"E";
    }
    else if(marks<=40)
    {
        cout<<"D";
    }
    else if(marks<=70)
    {
        cout<<"C";
    }
    else if(marks<=90)
    {
        cout<<"B";
    }
    else if(marks<=100)
    {
        cout<<"A";
    }
}