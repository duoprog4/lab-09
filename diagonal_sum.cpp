#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void diagonalsum(const vector<vector<int>>& matrix) {
    int N;
    N=matrix.size();
    if (N <= 0) {
        cerr << "Invalid matrix size." << endl;
        return;
    }
    int mainsum=0;
    int secondarysum=0;
    for (int i=0; i<N; ++i){
        mainsum+=matrix[i][i];
        secondarysum+=matrix[i][N-1-i];
    }
    cout << "Main diagonal Sum: " << mainsum << endl;
    cout << "Secondary diagonal Sum: " << secondarysum << endl;
}
int main() {
    vector<vector<int>> topmatrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    diagonalsum(topmatrix);
    return 0;
}