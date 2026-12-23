#include<bits/stdc++.h>
using namespace std;

void pairs(){
    pair<int,int> p={9900,3};
    cout<<p.first<<" "<<p.second;
}

void char_pair(){
    pair<char,char> p={'A','X'};
    cout<<p.first<<" "<<p.second;   
}

void nested_pair(){
    pair<int,pair<char,int>> p={11,{'X',22}};
    cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
}

void array_pair(){
    pair<int ,int> arr[]={{10,20},{30,40},{50,60}};
    cout<<arr[2].first;
}

int main(){
   //pairs();
    //char_pair();
    //nested_pair();
    array_pair();
    return 0;
}