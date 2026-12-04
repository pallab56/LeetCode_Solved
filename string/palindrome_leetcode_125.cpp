#include<iostream>
#include<string>
using namespace std;

int validch(char ch ){
if((ch>='a'&&ch<='z') || (ch>='A'&&ch<='Z') || (ch>='0'&&ch<='9'))
{
    return 1;
}
return 0 ;
}

char toLower(char ch){
    if((ch>='a'&&ch<='z') || (ch>='0'&&ch<='9')){
        return ch;
    }else{
        char temp = ch -'A'+'a';
        return temp;
    }
}

int isPalidrome(string str){
    int start = 0 ;
    int end = str.length() - 1;

    while(start <= end){
        if(str[start] != str[end]){
            return 0;
        }else{
            start ++ ;
            end--;
        }
        return 1;
    }
}
int main(){

    string str ="Noon";
    string valid = "";
    int l =   str.length();

    for(int i =0 ; i< l ; i++){
        if(validch(str[i])){
            valid.push_back(str[i]);
        }   
    }
    cout<<"After removing extra things: "<<valid<<endl;
     for(int i =0 ; i< l ; i++){
        valid[i] = tolower(valid[i]); 
    }
    cout<<"After converted into lowercase: "<<valid<<endl;
    cout<<"Is It Palindrome:"<<isPalidrome(valid);
}


//  bool isPalindrome(string s) {
//         int left = 0;
//         int right = s.length() - 1;

//         while (left < right) {
//             // 1. Skip non-alphanumeric characters from the left
//             if (!isalnum(s[left])) {
//                 left++;
//             }
//             // 2. Skip non-alphanumeric characters from the right
//             else if (!isalnum(s[right])) {
//                 right--;
//             }
//             // 3. Compare both valid characters in lowercase
//             else {
//                 if (tolower(s[left]) != tolower(s[right])) {
//                     return false; // Mismatch found
//                 }
//                 left++;
//                 right--;
//             }
//         }

//         return true; // All characters matched
//     }