#include<iostream>  
#include<array>
#include<vector>
using namespace std;

int main(){

    int arr[3][3]={{1,2,3} , {4,5,6},{7,8,9}};


    //normal print

    // for(int row = 0 ; row < 3 ; row++){
    //     for(int col = 0 ; col < 3 ; col++){
    //         cout<<arr[row][col]<<" ";
    //     }
    //     cout<<endl;
    // }

    //spiral print
    int rlen = 3 ;
    int clen = 3 ;
    int total  = rlen * clen ;
    int count = 0;
    int startingRow = 0 ;
    int startingCol = 0 ; 
    int endingRow = rlen - 1 ;
    int endingCol = clen - 1;
    int ans[rlen][clen]={0};
    while(count < total)
    {
        // printing starting row
        for(int index = startingCol ;count < total && index <= endingCol ; index++){
            ans[startingRow][index] = arr[startingRow][index];
            count++;
        }
        startingRow++;

        // ending column

        for(int index = startingRow ;count < total && index <= endingRow ; index++){
            ans[index][endingCol] = arr[index][endingCol];
            count++;
        }
        endingCol--;

        // ending row 

        for(int index = endingCol ;count < total && index >= startingCol ; index--){
            ans[endingRow][index] = arr[endingRow][index] ;
            count++;
        }
        endingRow -- ;

        //starting column
        for(int index = endingRow ;count < total && index >= startingRow ; index--){
            ans[index][startingCol] = arr[index][startingCol] ;
            count++;
        }
        startingCol++;
    }

    for(int row = 0 ; row < rlen ; row++){
        for(int col = 0 ; col < clen ; col++){
            cout<<ans[row][col]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}