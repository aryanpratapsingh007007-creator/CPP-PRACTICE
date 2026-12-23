#include<iostream>
using namespace std;

void  Palindrome(int n){
    int x=n, rev =0;
  while(x>0){
        rev =rev*10 + x%10;
         x=x/10;
    }

    if(rev==n){
        cout<<"\nIS PALINDROME";
    }
    else{
        cout<<"\nNOT PALINDROME";
    }
}

int main(){

    Palindrome(1221);
    return 0;
}