#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main() 
{
    long long n;
    cin>>n;

    long long lim = (long long)sqrt(n);

    if (n % 2 == 0) 
    {
        cout << n / 2 << endl;
        return 0;
    }

    for (long long i = 3; i <= lim; i += 2) 
    {
        if (n % i == 0) 
        {
            cout << n / i << endl;
            return 0;
        }
    }
    return 0;
}
