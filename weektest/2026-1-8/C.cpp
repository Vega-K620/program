#include <iostream>
#include <vector>
using namespace std;
long long memo[130][130]; 
long long Q(int n, int m) 
{
    if (n == 0)
        return 1;
    if (m == 0 || n < 0) 
        return 0;
    if (memo[n][m] != -1)
        return memo[n][m];
    if (n < m) 
    {
        long long result = Q(n, n); 
        memo[n][m] = result;
        return result;
    }
    long long result = Q(n, m - 1) + Q(n - m, m);
    memo[n][m] = result;
    return result;
}

int main() 
{
    ios::sync_with_stdio(false);cin.tie(NULL);

    int n;
    while(cin>>n)
    {
        for (int i = 0; i <= n; ++i)
        for (int j = 0; j <= n; ++j)
        memo[i][j] = -1;
        cout<<Q(n, n)<<"\n";
    }
    
    return 0;
}