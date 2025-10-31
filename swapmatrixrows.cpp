#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void swapmatrix(vector<vector<int>>& matrix,int first,int second) {
    int row=matrix.size();
    if (first < 0 || second < 0 || first >= row || second >= row) {
        cerr << "Invalid indices" << endl;
        return;
    }
    int col=matrix[0].size();
    for (int i=0; i<col; ++i){
        int temp=matrix[first][i];
        matrix[first][i]=matrix[second][i];
        matrix[second][i]=temp;
    }
    int maxW=0;
    for (const auto& row : matrix) {
        for (int val : row){
            maxW = max(maxW, static_cast<int>(to_string(val).length()));
        }
    }
    cout << "matrix swapped:\n";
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
    swapmatrix(topmatrix,0,1);
    return 0;
}