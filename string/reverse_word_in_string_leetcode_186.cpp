//leetcode 186
// reverse word in string

#include<iostream>
#include<string>
using namespace std;

string reverseString(string s){
    int start = 0 ; 
    int end = s.length() - 1;
    while(start<=end){
        swap(s[start],s[end]);
        start++;
        end--;
    }
return s;
}
int main(){

string str = "the sky is blue";
str = reverseString(str);
cout<<str<<endl;
int start = 0;
int end = 0;
for(int i = 0 ; i<=str.length() ; i++){
    if(i == str.length() || str[i] == ' ' ){
        int space = i;
        cout<< endl<<"space"<<space;
        end = space - 1;
       while(start <= end){
            swap(str[start] , str[end]);
            start++;
            end--;
        }
        start = space + 1;
    }
}
// if(start < str.length())
// {
//     end = str.length()-1;
//     while(start <= str.length()){
//             swap(str[start] , str[end]);
//             start++;
//             end--;
//         }
// }

cout<<str;
}