#include<iostream>
#include<vector>
using namespace std;

int main(){

    int n = 56;
    vector<int> isPrime(n+1 , true);
    isPrime[0] = isPrime[1] = false ;
    
    if(n <= 2){
        return {};
    }

    for(int i = 4 ; i <= n ; i+=2){
        isPrime[i] = false ;
    }
    
    for(int i = 3 ;  i * i <= n ; i+=2){
        if(isPrime[i]){
         for(int j = i * i ; j <= n ; j += 2*i){
            isPrime[j] = false ;
         }
    }
    }

     vector<vector<int>> primeTargetPair;
        // Loop only up to n / 2 so x <= y is guaranteed
        for (int i = 2; i <= n / 2; i++) {
            int j = n - i;
            if (isPrime[i] && isPrime[j]) {
                primeTargetPair.push_back({i, j});
            }
        }

        for (const auto& row : primeTargetPair) {
    for (int val : row) {
        cout << val << " ";
    }
    cout << endl;
}


    return 0;
}