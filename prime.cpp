#include<bits/stdc++.h>
using namespace std;

void count_primes(int n){
    vector<bool> isprime(n+1,true);
    int count =0;

    for(int i=2;i<n;i++){
        isprime[i];{
        count ++;
            for(int j=i*2;j<n;j+=i){
                isprime[j]=false;
            }
        }
    }
    return count;
}