#include<iostream>
#include<vector>
using namespace std;



int main(){

    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;
    int rowSize = matrix.size() - 1;
    int row = 0;
    int col = matrix[0].size() - 1;

    while(row <= rowSize && col >= 0){

        int element = matrix[row][col];
        if(element ==  target){
            cout<<"Target has found at:row = "<<row<<" col = "<<col<<endl;
            return 0 ;
        }
        else if(element > target )
        {
            col--;
        }else{
            row++;
        }
    }

    cout<<target<<"Target Does not Exist in the matrix ."<<endl;

    return 0;
}


//// solve with time complexity 0(m logn);
// int main(){

//     vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
//     int target = 5;

//     int rowSize = matrix.size();
//     int colSize = matrix[0].size();
//     for (int i = 0 ; i < rowSize ; i++){
//         if(matrix[i][0] <= target && matrix[i][colSize-1] >= target)
//         {
//             int start = 0;
//             int end = colSize - 1 ;
//             int mid = start + (end - start)/2;
//             while(start <= end){
//                 int element = matrix[i][mid];
//                 if(element == target){
//                     cout<<"Target has found at:row = "<<i<<" col = "<<mid<<endl;
//                     return 0;
//                 }
//                 else if(element <= target){
//                    start = mid + 1;
//                    mid = start + (end - start)/2;
//                 }else{
//                     end = mid - 1 ;
//                     mid = start + (end-start)/2;
//                 }
//             }
//         }
//     }

//     cout<<target<<"Target Does not Exist in the matrix ."<<endl;

//     return 0;
// }