#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a, b, k;
    cin >> a >> b >> k;
    
    if (a == b) 
    {
        cout << 0;
        return 0;
    }
    
    if (k == 1) 
    {
        cout << b - a;
        return 0;
    }
    
    int ans = b - a;
    int steps = 0;
    
    while (a < b) 
    {
        int remaining = b - a;
        ans = min(ans, steps + remaining);
        
        if (a*k > b) break;
        a *= k;
        steps++;
    }
    
    cout << ans;
    return 0;
}