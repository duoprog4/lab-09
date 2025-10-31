#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;
void loadMatrix(const string& filein){
    ifstream infile(filein);
    int N;
    infile >> N;
    if (N <= 0) {
        cerr << "Invalid matrix size." << endl;
        return;
    }
    vector<vector<int>> topmatrix(N, vector<int>(N)); //matrix one
    vector<vector<int>> botmatrix(N, vector<int>(N)); //matrix two
    for (int i=0; i<N; ++i){
        for (int j=0; j<N; ++j) {
            infile >> topmatrix[i][j];
        }
    }
    for (int i=0; i<N; ++i){
        for (int j=0; j<N; ++j) {
            infile >> botmatrix[i][j];
        }
    }
    infile.close();
    int maxW=0;
    for (const auto& row : topmatrix) {
        for (int val : row){
            maxW = max(maxW, static_cast<int>(to_string(val).length()));
        }
    }
    for (const auto& row : botmatrix) {
        for (int val : row){
            maxW = max(maxW, static_cast<int>(to_string(val).length()));
        }
    }
    cout << "matrix 1:\n";
    for (const auto& row : topmatrix){
        for (int val : row) {
            cout << setw(maxW + 2) << val;
        }
        cout <<'\n';
    }
    cout << "matrix 2:\n";
    for (const auto& row : botmatrix){
        for (int val : row) {
            cout << setw(maxW + 2) << val;
        }
        cout <<'\n';
    }
}
int main() {
    string input;
    cout << "Enter file name: ";
    cin >> input;
    loadMatrix(input);
    return 0;
}