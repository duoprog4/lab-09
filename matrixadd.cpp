#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void matrixadd(const vector<vector<int>>& T, const vector<vector<int>>& B) {
    if (T[0].size() != B[0].size() || T.size() != B.size()) {
        cerr << "Matrix dimensions do not match." << endl;
        return;
        }
    int row=T.size();
    int col=T[0].size();
    vector<vector<int>> resultmatrix(row, vector<int>(col)); //result matrix
    for (int i=0; i<row; ++i){
        for (int j=0; j<col; ++j) {
            int add_result=(T[i][j]+B[i][j]);
            resultmatrix[i][j]=add_result;
        }
    }
    int maxW=0;
    for (const auto& row : resultmatrix) {
        for (int val : row){
            maxW = max(maxW, static_cast<int>(to_string(val).length()));
        }
    }
    cout << "matrix sum:\n";
    for (const auto& row : resultmatrix){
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
    vector<vector<int>> botmatrix = {
        {13, 14, 15, 16},
        {9, 10, 11, 12},
        {5, 6, 7, 8},
        {1, 2, 3, 4}
    };
    matrixadd(topmatrix, botmatrix);
    return 0;
}