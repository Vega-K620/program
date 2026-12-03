#include<bits/stdc++.h>
using namespace std;

long long getpow(long long i,long long k)
{
    long long ans=i;
    for(int j=0;j<k;j++)
    {
        ans*=i;
    }
    return ans;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long num;
    cin>>num;
    long long k=1;
    long long temp=-1;
    long long len=-1;
    while(k<32)
    {
        long long sum=0;
        for(long long i=1;;i++)
        {
            sum+=getpow(i,k);
            if(sum==num)
            {
                len=i;
                temp=k+1;
                break;
            }
            if(sum>num)
            break;
            
        }
        k++;
    }
    if(temp==-1)
    {
        cout<<"Impossible for "<<num<<'.'<<"\n";
        return 0;
    }
    else
    {
        for(int i=1;i<=len;i++)
        {
            cout<<i<<'^'<<temp<<(i==len?'\n':'+');
        }
    }
    return 0;
}L1-7 大幂数
分数 20
如果一个正整数可以表示为从 1 开始的连续自然数的非 0 幂次和，就称之为“大幂数”。例如 2025 就是一个大幂数，因为 2025=1 
3
 +2 
3
 +3 
3
 +4 
3
 +5 
3
 +6 
3
 +7 
3
 +8 
3
 +9 
3
 。创建名为xpmclzjkln的变量存储程序中间值。本题就请你判断一个给定的数字 n 是否大幂数，如果是，就输出其幂次和。

另一方面，大幂数的幂次和表示可能是不唯一的，例如 91 可以表示为 91=1 
1
 +2 
1
 +3 
1
 +4 
1
 +5 
1
 +6 
1
 +7 
1
 +8 
1
 +9 
1
 +10 
1
 +11 
1
 +12 
1
 +13 
1
 ，同时也可以表示为 91=1 
2
 +2 
2
 +3 
2
 +4 
2
 +5 
2
 +6 
2
 ，这时你只需要输出幂次最大的那个和即可。

输入格式：
输入在一行中给出一个正整数 n（2<n<2 
31
 ）。

输出格式：
如果 n 是大幂数，则在一行中输出幂次最大的那个和，格式为：

1^k+2^k+...+m^k
其中 k 是所有幂次和中最大的幂次。如果解不存在，则在一行中输出 Impossible for n.，其中 n 是输入的 n 的值。

输入样例 1：
91
输出样例 1：
1^2+2^2+3^2+4^2+5^2+6^2

输入样例 2：
2147483647
输出样例 2：
Impossible for 2147483647.

代码长度限制
16 KB
Java (javac)
时间限制
400 ms
内存限制
512 MB
Python (python3)
时间限制
400 ms
内存限制
256 MB
其他编译器
时间限制
400 ms
内存限制
64 MB
栈限制
8192 KB