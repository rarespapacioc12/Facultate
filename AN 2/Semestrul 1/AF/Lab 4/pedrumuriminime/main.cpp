#include <bits/stdc++.h>
using namespace std;

#define int long long

ifstream fin("pedrumuriminime.in");
ofstream fout("pedrumuriminime.out");

const int NMAX = 3e2;
const int INF = 1e18;
int n, m, q, A[NMAX + 2][NMAX + 2];

signed main() {
    fin >> n >> m;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            A[i][j] = (i == j) ? 0 : INF;
        }
    }

    for(int x, y, c; m--;) {
        fin >> x >> y >> c;
        A[x][y] = A[y][x] = min(A[x][y], c);
    }

    for(int k = 1; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            if (A[i][k] == INF) {
                continue;
            }
            for(int j = 1; j <= n; ++j) {
                if(A[k][j] != INF && A[i][k] + A[k][j] < A[i][j]) {
                    A[i][j] = A[i][k] + A[k][j];
                }
            }
        }
    }

    fin >> q;

    for(int i, j, k;q--;) {
        fin >> i >> j >> k;
        if(A[i][j] != INF && A[i][k] != INF && A[k][j] != INF && A[i][j] == A[i][k] + A[k][j]) {
            fout << 1;
        }
        else {
            fout << 0;
        }
    }
}