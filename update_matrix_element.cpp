#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void update_matrix_element(vector<vector<int>>& matrix,int rowindex,int colindex,int newval) {
    int row=matrix.size();
    int col=matrix[0].size();
    if (rowindex < 0 || colindex < 0 || rowindex >= row || colindex >= col) {
        cerr << "Invalid index" << endl;
        return;
    }
    matrix[rowindex][colindex]=newval;
    int maxW=0;
    for (const auto& row : matrix) {
        for (int val : row){
            maxW = max(maxW, static_cast<int>(to_string(val).length()));
        }
    }
    cout << "updated matrix:\n";
    for (const auto& row : matrix){
        for (int val : row) {
            cout << setw(maxW + 2) << val;
        }
        cout <<'\n';
    }
}
int main() {
    vector<vector<int>> topmatrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    update_matrix_element(topmatrix,0,1,10);
    return 0;
}