#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v={1,2,3,4,5};
    auto x=10.22;
   // cout<<x<<endl;
   // vector<int>::iterator it=v.begin();
    auto it =v.begin();
   // it++;

  //  cout<<*it<<" "<<endl;
 //  cout<<v.back();

   /* while(it!=v.end()){
        cout<<*(it)<<" ";
        it++;
    }*/

    for(auto it:v){
       cout<<it<<" ";    
    }
     cout<<endl;
    v.erase(v.begin());
    v.erase(v.end()-1);
    for(auto it:v){
       cout<<it<<" ";
    }
    v.insert(v.begin(),1);
    v.insert(v.end(),5);
    cout<<endl;
    for(auto it:v){
       cout<<it<<" ";
    }
    v.insert(v.begin()+1,3,69);
    cout<<endl;
    for(auto it:v){
       cout<<it<<" ";
    }
    return{};
}