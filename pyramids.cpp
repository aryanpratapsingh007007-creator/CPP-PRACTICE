#include<bits/stdc++.h>
using namespace std;

void p7(int n){

    for(int i=0;i<n;i++){
       for(int j=0;j<n-i-1;j++){
        cout<<" ";
       }
       for(int j=0;j<2*i+1;j++){
        cout<<"*";
       }
      /* for(int j=0;j<n-i-1;j++){
        cout<<" ";
       }*/
    cout<<"\n";
}
}
void p8(int n){
    for(int i=0;i<n;i++){ 
       for(int j=0;j<i;j++){
        cout<<" ";                         //SPACE
       }
       for(int j=0;j<2*(n-i)-1;j++){
        cout<<"*";                          //STAR
       }
    cout<<"\n";
}
}
void p9(int n){
    //COMBINE PATTERN 7 AND 8 AND YOU WILL BE GLAD TO SEE THAT IT WORKS !
}
void p10(int n){
    for(int i=1;i<=2*n-1;i++){
        int stars=i;
        if(i>n)
          stars=2*n-i;
    for(int j=1;j<stars;j++){
        cout<<"*";
    }
        cout<<endl;
   }
}


int main(){
    int t,n;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>n;
        //p7(n);
       // p8(n);
       p10(n);
    }
}