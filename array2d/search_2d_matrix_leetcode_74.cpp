#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};

    int rowSize = matrix.size();
    int colSize = matrix[0].size();
    int target = 3 ;

    int total = rowSize * colSize ;
    int start = 0 ;
    int end = total - 1;

    int mid = start + (end - start)/2;

    while(start <= end){
        if( matrix[mid/colSize][mid%colSize] == target){
            cout<<"target found "<<matrix[mid/colSize][mid%colSize]<<endl;
            return 0;
        }
        else if(matrix[mid/colSize][mid%colSize] < target){
            start = mid + 1;
            mid = start + (end - start)/2;
        }else{
            end = mid - 1;
            mid = start + (end - start)/2;
        }
    }
    cout<<target<<" Does not exist inside matrix ."<<endl;
    return 0;
}