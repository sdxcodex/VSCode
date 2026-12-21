#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> land(m, vector<int>(n));

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cin >> land[i][j];
        }
    }

    vector<vector<int>> ans;

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {

            if(land[i][j] == 1) {

                int r = i;
                int c = j;

                while(r + 1 < m && land[r+1][j] == 1) {
                    r++;
                }

                while(c + 1 < n && land[i][c+1] == 1) {
                    c++;
                }

                ans.push_back({i, j, r, c});

                for(int x = i; x <= r; x++) {
                    for(int y = j; y <= c; y++) {
                        land[x][y] = 0;
                    }
                }
            }
        }
    }

    for(auto v : ans) {
        for(int x : v) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}