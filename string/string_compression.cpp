#include<iostream>
#include<string>
#include <vector>
#include <algorithm>

using namespace std ;

//without using extra pair vector
// int compress(vector<char>& chars) {
//     int writeIndex = 0;

//     for (int i = 0; i < chars.size(); i++) {
//         int j = i;
//         while (j < chars.size() && chars[j] == chars[i]) {
//             j++;
//         }

//         // Write the character directly into chars
//         chars[writeIndex++] = chars[i];

//         // If count > 1, write each digit directly into chars
//         int count = j - i;
//         if (count > 1) {
//             for (char digit : to_string(count)) {
//                 chars[writeIndex++] = digit;
//             }
//         }

//         i = j - 1;
//     }

//     return writeIndex;
// }

int main(){
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    vector<pair<char,int>> v;
    vector<char> result;
    for(int i = 0 ; i < chars.size() ; i ++){

        int j = i ;
        while ( j < chars.size() && chars[j] == chars[i]){
            j++;
        }
       v.push_back({chars[i],j - i});
        i = j - 1;
    }



    for(auto p : v){

        result.push_back(p.first);
        if( p.second > 1)
        {
            string countstr = to_string(p.second);
            for(char digit : countstr)
            {
                result.push_back(digit);
            }
        }
        
        
    }
    for(char ch : result){
        cout<<ch<<" ";
    }
    cout<<result.size();
    return 0;
}
