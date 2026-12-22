#include <bits/stdc++.h>
using namespace std;

ifstream fin("royfloyd.in");
ofstream fout("royfloyd.out");

const int NMAX = 1e2;
int n, A[NMAX + 2][NMAX + 2];

int main() {
    fin >> n;

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            fin >> A[i][j];
        }
    }

    for(int k = 1; k <= n; ++k) {
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= n; ++j) {
                if(k != i && i != j && j != k && A[i][k] != 0 && A[k][j] != 0 && (A[i][j] == 0 || A[i][k] + A[k][j] < A[i][j])) {
                    A[i][j] = A[i][k] + A[k][j];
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
}