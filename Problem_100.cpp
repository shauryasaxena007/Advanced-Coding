
#include <bits/stdc++.h>
using namespace std;

bool safe(vector<string>& b, int r, int c, int n) {

    for(int i = 0; i < r; i++)
        if(b[i][c] == 'Q') return false;

    for(int i = r-1, j = c-1; i >= 0 && j >= 0; i--, j--)
        if(b[i][j] == 'Q') return false;

    for(int i = r-1, j = c+1; i >= 0 && j < n; i--, j++)
        if(b[i][j] == 'Q') return false;

    return true;
}

bool solve(int r, vector<string>& b, int n) {

    if(r == n) return true;

    for(int c = 0; c < n; c++) {

        if(safe(b, r, c, n)) {

            b[r][c] = 'Q';

            if(solve(r+1, b, n))
                return true;

            b[r][c] = '.';
        }
    }

    return false;
}

int main() {

    int n = 4;
    vector<string> b(n, string(n, '.'));

    if(solve(0, b, n)) {
        for(auto row : b)
            cout << row << endl;
    }

    return 0;
}
//n-Queens problem using backtracking