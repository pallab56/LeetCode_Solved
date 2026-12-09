#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n = 40;

    vector<bool> isPrime(n , true);
    isPrime[0] = isPrime[1] = false;

    int count = 0;
    for(int i=2;i<n;i++){

        if(isPrime[i])
        {
            count++;
            for(int j = 2*i;j<n;j=j+i){
                isPrime[j] = 0 ;
            }
        }
        
    }

    cout<<count;

    return 0;
}