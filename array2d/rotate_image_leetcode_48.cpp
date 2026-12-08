#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<vector<int>> matrix = {
        {1, 2, 3}, 
        {4, 5, 6}, 
        {7, 8, 9}
    };

    int rowSize = matrix.size();
    int colSize = matrix[0].size();

    for(int row = 0 ; row < rowSize ; row++)
    {
        for(int col = row+1 ;col < colSize;col++){
           swap(matrix[row][col],matrix[col][row]);
        }
    }

    cout<<"trnspose: "<<endl;
    for(int row = 0 ; row < rowSize ; row++)
    {
        for(int col =0 ;col < colSize;col++){
          cout<<matrix[row][col]<<" ";
        }
        cout<<endl;
    }
    for(int row = 0 ; row < rowSize ; row++)
    {
        for(int col = 0 ;col < colSize/2;col++){
           swap(matrix[row][col],matrix[row][colSize-1-col]);
        }
    }

    cout<<"trnspose: "<<endl;
    for(int row = 0 ; row < rowSize ; row++)
    {
        for(int col =0 ;col < colSize;col++){
          cout<<matrix[row][col]<<" ";
        }
        cout<<endl;
    }
    return 0;
}