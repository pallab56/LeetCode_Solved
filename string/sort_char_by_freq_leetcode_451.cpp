#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;


string frequencySort(string s){
    int freq[128]={0};
    for(char ch:s){
        freq[ch]++;
    }

    vector<pair<int,char>> v;
    for(int i = 0 ; i < 128 ; i++){
        if(freq[i] > 0){
            v.push_back({freq[i], (char)i});
        }
    }

    sort(v.rbegin() , v.rend());

    string result = "";
    for(auto p:v){
        result.append(p.first,p.second);
    }

    return result;
}
int main(){

    string s = "cccaaa";
    
    cout<< frequencySort(s);
    return 0;
}