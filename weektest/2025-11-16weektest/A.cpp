#include <iostream>
#include <cmath>

using namespace std;
void move(char X, int N, char Y) 
{
    cout << X << "-" << N << "-" << Y << "\n";
}

void hanoi(int n, char x, char y, char z) {
    if (n == 1) 
    {
        move(x, 1, z);
    }
    else 
    {
        hanoi(n - 1, x, z, y);     
        move(x, n, z);
        hanoi(n - 1, y, x, z);
    }
}

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    hanoi(n, 'A', 'B', 'C');
    return 0;
}