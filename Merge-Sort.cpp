#include<iostream>
#include<vector>
using namespace std;

void Merge(vector<int> &arr,int st,int mid,int end){
    vector<int> temp;
    int i=st,j=mid+1;
    while(i<=mid&&j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
            j++;
    }

    for(int idx=0;idx<temp.size();idx++){
            arr[idx+st]=temp[idx];
    }

}

void Merge_sort(vector<int> &arr,int st,int end){
       if(st<end){
        int mid=st+(end-st)/2;//either (st+end)/2

        Merge_sort(arr,st,mid);  //LEFT HALF
        Merge_sort(arr,mid+1,end);
        Merge(arr,st,mid,end);
       }
}
int main(){
      vector<int> arr={48,13,65,6,90};
      Merge_sort(arr,0,arr.size()-1);
      for(int val :arr){
        cout<<val<<" ";
      }
      cout<<endl;
    return 0;
}