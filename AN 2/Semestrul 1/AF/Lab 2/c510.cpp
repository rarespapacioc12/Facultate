#include <bits/stdc++.h>
using namespace std;

int n;
bool has_cycle;
vector<string> words;
vector<int> topSort;
vector<int> G[26];
vector<int> state(26, 0);

void dfs(int start) {
    state[start] = 1;
    for(int x : G[start]) {
        if(state[x] == 1) {
            has_cycle = true;
        } else if(state[x] == 0) {
            dfs(x);
        }
    }
    state[start] = 2;
    topSort.push_back(start);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n;
    words.resize(n);
    for(auto& x : words) {
        cin >> x;
    }

    for(int i = 0; i < n - 1; ++i) {
        string& s1 = words[i];
        string& s2 = words[i + 1];
        
        bool found_diff = false;
        int len = min(s1.length(), s2.length());
        
        for(int j = 0; j < len; ++j) {
            if(s1[j] != s2[j]) {
                G[s1[j] - 'a'].push_back(s2[j] - 'a');
                found_diff = true;
                break;
            }
        }
        
        if(!found_diff && s1.length() > s2.length()) {
            cout << "Impossible\n";
            return 0;
        }
    }

    for(int i = 0; i < 26; ++i) {
        if(state[i] == 0) {
            dfs(i);
        }
    }

    if(has_cycle) {
        cout << "Impossible\n";
    }
    else {
        for(auto it = topSort.rbegin(); it != topSort.rend(); ++it) {
            cout << char((*it) + 'a');
        }
        cout << "\n";
    }
}