#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
int memo[21][21][21];
int w(int a, int b, int c) 
{
    if (a <= 0 || b <= 0 || c <= 0)
        return 1;
    if (a > 20 || b > 20 || c > 20)
        return w(20, 20, 20);
    if (memo[a][b][c] != -1) {
        return memo[a][b][c];
    }
    int re = w(a - 1, b, c) + w(a - 1, b - 1, c) + w(a - 1, b, c - 1) - w(a - 1, b - 1, c - 1);
    memo[a][b][c] = re;
    return re;
}

int main() 
{
    ios_base::sync_with_stdio(false);cin.tie(0);
    int a, b, c;
    cin>>a>>b>>c;
    for (int i = 0; i <= 20; ++i) 
        for (int j = 0; j <= 20; ++j) 
            for (int k = 0; k <= 20; ++k)
                memo[i][j][k] = -1;
    cout << w(a, b, c) << endl;
    return 0;
}