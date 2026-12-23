#include<iostream>
//#include<vector>
using namespace std;
int digit(int n){
    int count=0;
     while(n>0){
        cout<<n%10<<" ";
        n=n/10;
        count++;
     }
     cout<<"\nNUMBER OF DIGITS : "<<count;
}
int armstrong(int n){
    int sum =0;
    int duplicate=n;
    while(n>0){
        int digit=n%10;
        sum=sum+(digit*digit*digit);
        n=n/10;
    }
       if(sum==duplicate){
        cout<<"true";
       }
       else{
          cout<<"false";
       }
}
int prime(int n){
    if(n%1==0&&n%n==0){
        cout<<"is prime";
    }
    else{
        cout<<"not prime";
    }
}
int main(){
    //digit(1234);
    // armstrong(153);
    prime(1991);
    return 0;
}
