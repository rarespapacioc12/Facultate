#include <bits/stdc++.h>
using namespace std;

ifstream fin("rf.in");
ofstream fout("rf.out");

const int NMAX = 256;
int n, A[NMAX + 2][NMAX + 2], B[NMAX + 2][NMAX + 2];

int main() {
    fin >> n;

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            fin >> A[i][j];
            B[i][j] = (i != j);
        }
    }

    for(int k = 1; k <= n; ++k) {
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= n; ++j) {
                if(k != i && i != j && j != k) {
                    int d = A[i][k] + A[k][j];
                    int c = B[i][k] + B[k][j];
                    if(d < A[i][j]) {
                        A[i][j] = d;
                        B[i][j] = c;
                    } else if(d == A[i][j] && c > B[i][j]) {
                        B[i][j] = c;
                    }
                }
            }
        }
    }

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            fout << A[i][j] << ' ';
        }
        fout << '\n';
    }
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            fout << B[i][j] << ' ';
        }
        fout << '\n';
    }
}