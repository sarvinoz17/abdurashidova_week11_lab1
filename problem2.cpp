#include <iostream>
using namespace std;

const int N = 4;
double sumMajorDiagonal(const double m[][N]) {
    int sum=0;
    for (int i=0; i<4; i++) {
        sum+=m[i][i];
    }
    return sum;
}
int main() {
    double m[N][N];
    cout<<"Please enter the elements of the matrix(4x4): ";
    for (int i=0; i<N; i++) {
        for (int j=0; j<N; j++) {
            cin>>m[i][j];
        }
    }
    cout <<"The sum of the elements of the major diagonal: "<<sumMajorDiagonal(m)<<endl;
    return 0;
}