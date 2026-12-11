#include<iostream>
#include<vector>
using namespace std;

// sieve of eratosthenes jusmp by multiplication
int main(){

    int left = 30 ; 
    int right = 56;

    

    vector<bool> isPrime(right+1, true);
    vector<int> primeOnly;
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i<=right ; i++){
        if(isPrime[i]){
            if(i >= left)
            {
                primeOnly.push_back(i);
            }
            for(int  j = 2 * i ; j < right ; j = j + i){
                isPrime[j] = false ;
            }
        }
    }
    cout<<"Displaying all prime number between: "<<left<<" "<<right<<endl;
    for(int i:primeOnly){
        cout<<i<<" ";
    }
    cout<<endl;
    
    if( primeOnly.size()<=1){
        cout<<"prime number not found : [-1,-1]";
    }
    int leftPrime = primeOnly[0];
    int rightPrime = primeOnly[1];
    for(int i = 1 ; i < primeOnly.size() - 1 ; i++)
    {
        if((rightPrime - leftPrime) > (primeOnly[i+1] - primeOnly[i])){
            leftPrime = primeOnly[i] ;
            rightPrime = primeOnly[i+1];
        }
    }
        cout<<"closest prime number is:"<<leftPrime<<" "<<rightPrime;
    

    return 0;
}