#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void matrixmultiply(const vector<vector<int>>& T, const vector<vector<int>>& B){
    if (T[0].size()!=B.size()) {
        cerr << "invalid matrices" << endl;
    }
    int T_row=T.size();
    int T_col=T[0].size();
    int B_row=B.size();
    int B_col=T[0].size();
    vector<vector<int>> resultmatrix(T_row, vector<int>(B_col, 0)); //result matrix
    for (int i = 0; i < T_row; ++i) {
        for (int j = 0; j < B_col; ++j){
            for (int k = 0; k < T_col; ++k){
                resultmatrix[i][j]=T[i][k]*B[k][j];
            }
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
    matrixmultiply(topmatrix,botmatrix);
    return 0;
}