#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.emplace_back(40);

    cout<<"Vectors Elements Are : ";
    
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
     cout<<"\nSize of the vector is "<<v.size()<<endl;

     v.pop_back();
     v.pop_back();
      cout<<"Vector after popping : ";
       
      for(int x:v)
      {
        cout<<x<<" ";
      }
      return 0;
}