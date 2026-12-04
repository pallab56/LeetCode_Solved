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


// bool isPalindrome(string s) {
//         //cout<<s<<endl;
//         // cout<<s.size()<<endl;
//          for (int i = 0; i < s.size(); i++) {
//             s[i] = tolower(s[i]);
//         }
//         // s.erase(remove(s.begin(),s.end()," "),s.end());
//         s.erase(remove_if(s.begin(), s.end(), [](char c) {
//             return !isalnum(c);
//         }), s.end());
        
//         //cout<<s<<endl;
//         //cout<<s.size()<<endl;
//         //string temp = s;
//         int start = 0  , end = s.size() - 1;
//         while(start < end)
//         {
//             //swap(temp[start++] , temp[end--]);
//             if(s[start++] != s[end--])
//                 return false;
//         }
//         // cout<<temp;
//         // return s == temp;
//         return true;
//     }