#include<iostream>
#include<string>
#include <array>

using namespace std;

 array<int,26> findFrequency(string& s){
    array<int,26> freq = {0};
    for(char ch : s){
       
        freq[ch - 'a']++;
    }
    return freq;
}

int main(){

    string s="rac";
    string t="car";
    array<int,26> sFreq = findFrequency(s);
    array<int,26> tFreq = findFrequency(t);
    //no need for loop
    // for(int i = 0 ; i < s.length() ; i++){
    //     int index = s[i] - 'a';
    //     if(sFreq[index] != tFreq[index]){
    //         cout<<false;
    //         return 0;
    //     }
    // }
    cout<<(sFreq == tFreq);
    
    return 0;
}