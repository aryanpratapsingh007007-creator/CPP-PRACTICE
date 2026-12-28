#include <iostream>
using namespace std;

void Bubble_Sort(int arr[], int n)
{
    bool isSwap=false;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
        if(arr[j+1]<arr[j]){
            swap(arr[j+1],arr[j]);
            isSwap=true;
        }
        if(!isSwap){
            return;
        }
        }
    }
}

int main()
{
    int arr[5];
    cout << "Enter Array Elements " << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    Bubble_Sort(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}