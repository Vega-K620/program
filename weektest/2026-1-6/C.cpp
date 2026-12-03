#include <iostream>

using namespace std;
long long num[10];
void solve(long long n) 
{
    
    for (long long factor=1;factor<=n;factor*=10) 
    {
        long long high= n/(factor * 10);
        long long cur=(n/factor) % 10;
        long long low=n%factor;

        for (int d=0;d<=9;d++) 
        {
            if(d==0) 
            {
                // 特殊处理 0：排除前导 0 的影响
                if(cur==0) 
                {
                    num[0] += (high - 1) * factor + low + 1;
                } 
                else 
                {
                    num[0] += high * factor;
                }
            } 
            else 
            {
                // 处理 1-9
                if (cur < d) 
                {
                    num[d] += high * factor;
                } 
                else if (cur == d) 
                {
                    num[d] += high * factor + low + 1;
                } 
                else 
                {
                    num[d] += (high + 1) * factor;
                }
            }
        }
    }
    
}

int main() 
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    
    long long n;
    while (cin >> n) 
    {
        
        for(int i=0;i<10;i++)
        num[i]=0;
        solve(n);
        for (int i = 0; i < 10; i++) 
        cout << num[i] << "\n";
        cout << "\n";
    }
    return 0;
}