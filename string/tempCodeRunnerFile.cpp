#include<iostream>
#include<string>
using namespace std;

bool checkInclusion(string& s1, string& s2) {
        string s1Reverse(s1.rbegin(),s1.rend());
        cout<<s1Reverse;

        return false;
 }

int main(){
    string s1 = "ab";
    string s2 = "eidbaooo";
    checkInclusion(s1,s2);
    return 0;
}