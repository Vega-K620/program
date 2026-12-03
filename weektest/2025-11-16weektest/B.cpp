#include <iostream>

using namespace std;
const int MOD = 9997;

int main() 
{
    int n;
    cin>>n;

    if (n == 1 || n == 2) 
    {
        cout << 1 << endl;
        return 0;
    }
    int a = 1;
    int b = 1;
    int result = 0;
    for (int i = 3; i <= n; ++i) 
    {
        result = (a + b) % MOD;
        a = b;
        b = result;
    }
    cout << result << endl;

    return 0;
}