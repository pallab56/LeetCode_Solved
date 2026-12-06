#include<iostream>
#include<string>
using namespace std;

// string removeOccurances(string& s , string& part ){
//     string temp="";
//     int pLength = part.length();
//     int leftPos = 0 ;
//     int rightPos = 0;
//     string subString = "";
//     while(s.find(part) != string::npos){
        
//         leftPos = 0;
//         rightPos = 0 + s.find(part);
//         subString = s.substr(leftPos,rightPos);
        
//         temp+=subString;
//         cout<<"leftTemp:"<<temp<<endl;
//         leftPos = temp.length()+pLength;
//         // last exist string is the part than it falls 
//         //into logic hole
//         if(leftPos >= s.length()){
//             s= temp;
//             return s;
//         }
//         rightPos=s.length();
//         subString = s.substr(leftPos,rightPos);
//         cout<<"rightsubString: "<<subString<<endl;
//         temp+=subString;
//         cout<<"new Temp:"<<temp<<endl;
//         s= temp;
//         cout<<"new s:"<<s<<endl;
//         temp.clear();
//         cout<<endl<<endl;
        

//     }
//     return s;
// }


/// using substring logic 
string removeOccurances(string& s , string& part ){

    int pLength = part.length();

    while(s.find(part) != string::npos){

            int pos = s.find(part);
            string leftSub = s.substr(0,pos);
            //auto takes everything from pos+plength to very end
            string rightSub = s.substr(pos+pLength);
            s = leftSub + rightSub ;
    }
    return s;
}

// /// using erasing logic 
// string removeOccurances(string& s , string& part ){

//     int pLength = part.length();

//     while(s.find(part) != string::npos){

//             int pos = s.find(part);
//             s.erase(pos,pLength);
//     }
//     return s;
// }
int main(){

    string s="axxxxyyyyb";
    string part="xy";
    int pLength = part.length();
    cout<< "Final String: "<<removeOccurances(s,part);
    // cout<< s.find(part);

    return 0;
}