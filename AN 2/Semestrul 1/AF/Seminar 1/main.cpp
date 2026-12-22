#include <bits/stdc++.h>
using namespace std;

#define ll long long

ifstream fin("loopover.in");
ofstream fout("loopover.out");

const int NMAX = 1e3 + 5;
const ll MOD = 1e9 + 7;

int t, n, m, grid[NMAX][NMAX];

ll lgput(ll base, ll exp) {
    ll res = 1;
    while(exp) {
        if(exp & 1) {
            res = res * base % MOD;
        }
        base = base * base % MOD;
        exp >>= 1;
    }
    return res;
}

inline int compute_id(int i, int j) {
    return (i - 1) * n + j;
}

int main() {
    fin >> t >> n;

    if(t == 1) {
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= n; ++j) {
                fin >> grid[i][j];
            }
        }

        bool tip = false; // 0 = linii, 1 = coloane

        for(int i = 2; i <= n; ++i) {
            if(grid[i][1] == 1) {
                tip = true;
            }
        }

        int total_moves = 0;

        if(tip == false) {
            for(int i = 1; i <= n; ++i) {
                int cand = (i - 1) * n + 1;
                int poz = -1;
                for(int j = 1; j <= n; ++j) {
                    if(grid[i][j] == cand) {
                        poz = j;
                        break;
                    }
                }
                
                if(poz <= n / 2 + 1) {
                    total_moves += poz - 1;
                }
                else {
                    total_moves += n + 1 - poz;
                }
            }
        }
        else {
            for(int j = 1; j <= n; ++j) {
                int cand = j;
                int poz = -1;
                for(int i = 1; i <= n; ++i) {
                    if(grid[i][j] == cand) {
                        poz = i;
                        break;
                    }
                }
                
                if(poz <= n / 2 + 1) {
                    total_moves += poz - 1;
                }
                else {
                    total_moves += n + 1 - poz;
                }
            }
        }

        fout << total_moves;
    }
    else {
        fin >> m;

        vector<pair<char, int>> ops;
        vector<int> tabla(n + 1);

        for(int i = 1; i <= n; ++i) {
            tabla[i] = i;
        }

        for(;m--;) {
            char c;
            int idx;
            fin >> c >> idx;
            ops.push_back({c, idx});
        }

        for(auto [c, idx] : ops) {
            if(c == 'L') {
                ll aux = tabla[compute_id(idx, 1)];
                for(int j = 1; j < n; ++j) {
                    tabla[compute_id(idx, j)] = tabla[compute_id(idx, j + 1)];
                }
                tabla[compute_id(idx, n)] = aux;
            }
            else if(c == 'R') {
                ll aux = tabla[compute_id(idx, n)];
                for(int j = n; j > 1; --j) {
                    tabla[compute_id(idx, j)] = tabla[compute_id(idx, j - 1)];
                }
                tabla[compute_id(idx, 1)] = aux;
            }
            else if(c == 'U') {
                ll aux = tabla[compute_id(1, idx)];
                for(int i = 1; i < n; ++i) {
                    tabla[compute_id(i, idx)] = tabla[compute_id(i + 1, idx)];
                }
                tabla[compute_id(n, idx)] = aux;
            }
            else {
                ll aux = tabla[compute_id(n, idx)];
                for(int i = n; i > 1; --i) {
                    tabla[compute_id(i, idx)] = tabla[compute_id(i - 1, idx)];
                }
                tabla[compute_id(1, idx)] = aux;
            }
        }

        vector<bool> viz(n + 1, false);
        vector<int> lungimi;

        for(int i = 1; i <= n; ++i) {
            if(!viz[i]) {
                int len = 0, j = i;
                while(!viz[j]) {
                    viz[j] = true;
                    j = tabla[j];
                    ++len;
                }
                lungimi.push_back(len);
            }
        }

        vector<int> ciur;
        for(int i = 2; i <= n; ++i) {
            if(!ciur[i]) {
                
            }
        }
    }
}