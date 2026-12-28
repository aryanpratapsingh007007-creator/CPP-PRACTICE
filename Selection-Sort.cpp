#include <iostream>
using namespace std;

void S_sort(int arr[], int n)
{

    for (int i = 0; i < n - 2; i++)
    {
        int min = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        swap(arr[min], arr[i]);
    }
}

int main()
{
    int arr[5];

    cout << "Enter Array Elements" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    S_sort(arr, 5);
    cout << "Sorted Array  ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}