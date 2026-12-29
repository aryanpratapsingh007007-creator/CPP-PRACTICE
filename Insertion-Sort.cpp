#include <iostream>
using namespace std;
void Insertion_Sort(int arr[],int n){
    for(int i=1;i<n;i++){
        int current=arr[i];
        int prev=i-1;
        while(prev>=0&&arr[prev]>current){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=current;
    }
         
}

int main()
{
    int arr[5]={4,1,6,3,2};
    Insertion_Sort(arr, 5);
    cout << "Sorted Array  ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}