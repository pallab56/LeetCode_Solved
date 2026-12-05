#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "leetcode";
    int arr[26]={0};
    
    for(int i = 0 ; i<s.length();i++){
        int index = s[i] -'a';
        arr[index]++;
    }
    
   
    for(int i = 0 ; i<s.length();i++){
        if(arr[s[i]-'a'] == 1){
            cout<<i;
            
            
        }
    }
    cout<<-1;
    return 0;
    
}