#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v={10,20,30,40,50};
    for(int i=0;i<v.size();i++){
    //    cout<<v[i]<<" ";
    }
    v.push_back(60);
    v.push_back(70);
    v.emplace_back(80);
    v.emplace_back(90);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    
    vector<pair<int,int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(3,4);

    vector<int> V(5,100);    //A CONTAINER WITH 5 INSTANCES OF 100 HAS BEEN DECLARED
    vector<int> A(5);      //A CONTAINER WITH 5 INSTANCES OF ZERO OF 100 HAS BEEN DECLARED
    vector<int> B(V);      //B IS A COPY OF VECTOR V
   // cout<<V[3]<<" "<<V[0];
    return 0;
}