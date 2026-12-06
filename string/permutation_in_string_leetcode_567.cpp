#include<iostream>
#include<string>
using namespace std;

/// this is fast
// bool checkInclusion(string s1, string s2) {
//     int n1 = s1.length(), n2 = s2.length();
//     if (n1 > n2) return false;

//     array<int, 26> freq = {0};
//     array<int, 26> subFreq = {0};

//     // 1. Build the initial window of size n1 (only happens ONCE)
//     for (int i = 0; i < n1; i++) {
//         freq[s1[i] - 'a']++;
//         subFreq[s2[i] - 'a']++;
//     }

//     if (freq == subFreq) return true;

//     // 2. Slide the window 1 step at a time across the rest of s2
//     for (int i = n1; i < n2; i++) {
//         subFreq[s2[i] - 'a']++;         // Add 1 new char entering on the right
//         subFreq[s2[i - n1] - 'a']--;    // Remove 1 old char leaving on the left

//         if (freq == subFreq) return true;
//     }

//     return false;
// }

bool checkInclusion(string& s1, string& s2) {
        if (s1.length() > s2.length() ) return false;
        int freq[26]={0};
        
        for(char ch:s1){
            freq[ch - 'a']++;
        }
        for(int i = 0; i <= s2.length() - s1.length() ; i++)
        {
            int subFreq[26] = {0};
            for(int j = i ; j< i + s1.length() ; j++)
            {
                subFreq[s2[j]-'a']++;
            }
            bool isMatch = true;
            for(int k = 0 ;  k < 26 ; k++)
            {
              if(subFreq[k] != freq[k])
              {
                isMatch = false;
                break;
              }
            }
            if(isMatch)return true;
        }   
        return false; 
 }

int main(){
    string s1 = "ab";
    string s2 = "eidbaooo";
    checkInclusion(s1,s2);
    return 0;
}