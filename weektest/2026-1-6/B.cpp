#include<iostream>
#include<algorithm>
using namespace std;

bool check(long long n) //重复除以2判断是否为2的幂
{
    if (n <= 0) 
    return false;
    while (n % 2 == 0) 
    {
        n /= 2;
    }
    return n == 1;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    long long a,b;
    while(cin>>a>>b)
    {
        if((a+b)%2!=0||/*__gcd(a,b)==abs(a-b)*/!check((a+b)/__gcd(a,b)))//总和S=A+B除以gcd(A, B)的商必须是2的幂
        {
            cout<<-1<<"\n";
        }
        else if(a==0||b==0)
        {
            cout<<0<<"\n";
        }
        else
        {
            // long long ans=0;
            // while(a!=b)
            // {
            //     if(a>b)
            //     {
            //         a-=b;
            //         b+=b;
            //         ans++;
            //     }
            //     else
            //     {
            //         b-=a;
            //         a+=a;
            //         ans++;
            //     }
            // }
            // cout<<ans+1<<"\n";//直接模拟过程好像会溢出？试一下这个方法看能不能过
            long long ans = 0;
            // 这里的逻辑是：每次让小的那个翻倍，直到其中一个变成 0
            // 为了防止溢出，只关注其中一个盒子 a，并对总和 s 取模
            int s=a+b;
            while (a != 0) 
            {
                if (a > s - a) 
                { 
                    // 如果 a 比较大，说明是从 a 移动到 b
                    a = a - (s - a); // 此时 b 变成 2b, a 变成 a-b
                } 
                else 
                {         
                    // 如果 a 比较小，说明是从 b 移动到 a
                    a = a + a;      // 此时 a 变成 2a
                }
                a %= s;          // 关键：对总和取模，保证 a 永远在 [0, s-1] 范围内
                ans++;
            }
            cout << ans << "\n";
        }
    }
}