#include<iostream>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)){
        if (ch == '-') 
            f = -1;
        ch = getchar();
    }
    while (isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b,k;
    a=read();
    b=read();
    cout<<__gcd(a,b);
}