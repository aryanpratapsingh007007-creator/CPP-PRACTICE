#include<bits/stdc++.h>
using namespace std;

int addition(int a,int b){
    int sum =0;
    sum=a+b;
}

int main(){
    int n1,n2;
    int result=0;
    cin>>n1>>n2;
    result=addition(n1,n2);
    cout<<"SUM IS = "<<result;
    int minimum=min(n1,n2);
    int maximum=max(n1,n2);
    cout<<"\n minimum is "<<minimum;
    cout<<"\n maximum is "<<maximum;
     return 0;
}
