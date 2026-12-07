#include<iostream>
#include<string>
using namespace std;

// doesn't need extra space too.
// string removeDuplicates(string s) {
//         std::size_t st = -1;
//         for(const char ch : s){
//             if(st != -1 && s[st] == ch){
//                 --st;
//             } else {
//                 ++st;
//                 s[st] = ch;
//             }
//         }
//         s.resize(st + 1);
//         return s;
//     }
int main(){

    string s = "azxxzy";
    string result = "";
    
    for(char ch: s){
        if(!result.empty() && result.back() == ch){
            result.pop_back();
        }else{
            result.push_back(ch);
        }
    }
    

    

    // it's exceed TLE 0(n^2)
    // bool adjacentFound = true;
    // while(adjacentFound)
    // {
    //     adjacentFound = false ;
    //     for(int i = 0 ; i <s.length() - 1 ; i++){
    //     if(s[i] == s[i+1]){
    //         cout<<"remove char: "<<s[i]<<" "<<s[i+1]<<endl;
    //         s.erase(i,2);
    //         cout<<"new s: "<<s<<endl;
    //         adjacentFound = true;
    //     }
    // }

    
    return 0;

}