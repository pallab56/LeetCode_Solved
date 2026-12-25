
/// fastest approach

#include <iostream>
#include<vector>

using namespace std ;
int findMaxPrime(int x){
    for(int i = x - 1 ; i >=2 ; i--){
        bool prime = true ;
        for(int j = 2 ; j < i ; j++){
            if( i % j == 0){
                prime = false ;
                break;
            }
        }
        if(prime == true){
            return i ;
        }
    }
    return -1 ;
}
int main(){
    vector<int> nums = {4, 9, 6, 10};

    for(int i = 0 ; i < nums.size() ; i++){

        int prev = i == 0 ? 0 : nums[i-1];
        if(prev >= nums[i]){

            cout<<false;
            return 0 ;
        }
        int diff = nums[i] - prev ;
        int maxPrime = findMaxPrime(diff);

        if(maxPrime != -1){
            nums[i]-=maxPrime ;
        }
    }

    cout<<true;
    return 0 ;
}






//1st approach a little time consuming


// first find out all prime between 2 - 1000 and store
// binary search in vector to subtract the highest large prime
// <nums[i] and subtract them 
// loop to check the nums are sorted or not

// #include<iostream>
// #include<vector>

// using namespace std;

//  vector<int> primeOnlyfn(){
//     vector<bool> isPrime(1001 , true);
//     vector<int> primeOnly;
//     isPrime[0] = isPrime[1] = false ;

//     for(int i = 4 ; i <= 1000 ; i+=2){
//         isPrime[i] = false ;
//     }

//     primeOnly.push_back(2);
//     for(int i = 3 ; i * i <= 1000 ; i+=2){

//         if(isPrime[i]){
            
//             for(int j = i * i ; j <= 1000 ; j+=2*i){
//                 isPrime[j] = false ;
//             }
//         }
//     }
//     for(int i = 3 ; i <= 1000;i+=2){
//         if(isPrime[i]){
//             primeOnly.push_back(i);
//         }
//     }
    
//     return primeOnly;
//  }

// int main(){

//     vector<int> nums = {4, 9, 6, 10};

//     vector<int> primeOnly;
//     primeOnly = primeOnlyfn();


//     for(int  i = 0 ; i < nums.size() ; i++){
//         int start = 0 ;
//         int end = primeOnly.size() - 1; 
//         int bestVal = nums[i];
//         while(start <= end){
//             int mid = start + (end - start)/2 ;

//             if( primeOnly[mid] >= nums[i]){
//                 end = mid - 1;
//             }
//             else{
//                 int sub = nums[i] - primeOnly[mid] ;
//                 if( i == 0  || nums[i-1] < sub){
                   
//                     start = mid + 1;
//                     bestVal = sub ;
                   
//                 }else{
//                     end = mid - 1 ;
//                 }
                
//             }
            
//         }
//         nums[i] = bestVal ;
        
//     }

//     for( int i = 0 ; i < nums.size()-1 ; i++){
//         if(nums[i] >= nums[i+1]){
//             return false;
//         }
//     }
    
//     return true;
// }