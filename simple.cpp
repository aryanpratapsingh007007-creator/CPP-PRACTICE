#include<iostream>
using namespace std;
class student
{
   
    public : 
             void name()
             {   char name[20];
                cout<<"ENTER YOUR NAME \n";
                 cin>>name;
                cout<<"MY NAME IS "<<name<<"!"<<endl;
             }
};

int main()
{
    student S;
    S.name();
    return 0;

}