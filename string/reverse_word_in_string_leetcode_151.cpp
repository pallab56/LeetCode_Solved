#include<iostream>
#include<string>
using namespace std;


//remove space from start and middle

string removeSpace(string& s){
    int i = 0 ;
    int  j = 0 ;
    int n = s.length();
    while(i < n){
        while(i<n && s[i]==' ')i++;
        if(i>n)break;
        if(j>0)s[j++]=' ';
        while(i<n && s[i]!=' '){
           s[j++] = s[i++];
        }
    }
    s.resize(j);
    return s;
}

string reverseString(string& s , int start , int end){
    while(start <= end){
        swap(s[start++],s[end--]);
    }
    return s;
}
int main(){

    string s = " Hello World ";
    cout<< removeSpace(s);
    int start = 0 ; int n = s.length();
    reverseString(s , start , n-1 );
    cout<<s;
    int space = 0;
    for(int i = 0 ; i <= n ; i++){
        
        if(i == n || s[i]==' '){
            space = i;
            reverseString(s , start, space-1);
            start = space + 1;
        }
        
    }
    cout<<s;
    return 0;
}

// runtime 0ms
// string reverseWords(string s) {
//         reverse(s.begin(), s.end());
//         int n = s.size();
//         int left = 0;
//         int right = 0;
//         int i = 0;
//         while (i < n) {
//             while (i < n && s[i] == ' ')
//                 i++;
//             if (i == n)
//                 break;
//             while (i < n && s[i] != ' ') {
//                 s[right++] = s[i++];
//             }
//             reverse(s.begin() + left, s.begin() + right);
//             s[right++] = ' ';
//             left = right;
//             i++;
//         }
//         s.resize(right - 1);
//         return s;
//     }