#include<bits/stdc++.h>
using namespace std;

int main (){
int arr[7];
cout<<"Enter array elements : ";
for(int i=0;i<7;i++){
    cin>>arr[i];
}

int hash[6]={0};

for(int i=0;i<6;i++){
    hash[arr[i]]++;
}

//TAKING QUERY
   int q;
   cout<<"Enter a numbern :";
   cin>>q;

   //fetching frequency
   if(q>=0&&q<6){
    cout<<"Frequency is :"<<hash[q];
   }
   else{
    cout<<"Number is outside the supported range. ";
   }

    return 0;
}