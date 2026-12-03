#include <bits/stdc++.h>
using namespace std;
// //ab为质数ax+by=c，求上一个c
// bool vis[10000005];
// long long primes[10000005],tot;
// void shai(int n)
// {
//     fill(vis+1,vis+n+1,false);//初始化
//     vis[1]=true;//初始化1
//     for(int i=2;i<=n;i++)
//     {
//         if(!vis[i])//是素数
//             primes[++tot] = i;
//         for(int j=1;i*primes[j]<=n;j++)
//         {
//             vis[i*primes[j]]=true;
//             if(i%primes[j]==0)
//             break;
//         }
//     }
// }

// bool check(int a,int b)
// {
//     if(b==0)
//     {
//         if(a==0)
//         return false;
//         else
//         return true;
//     }
//     return check(b,a%b);
// }

// int main()
// {
//     ios::sync_with_stdio(0);cin.tie(NULL);
//     shai(10000000);

//     int t;
//     cin>>t;
//     while(t--)
//     {
//         int a,b;
//         cin>>a>>b;
//         int maxnum=max(a,b);
//         int i=1;
//         while(1)
//         {
//             if(check(a,b))//扩展欧几里得判断ax+by=primes[i]是否有解输出上一个素数
//             // {
//             //     cout<<primes[i-1]<<"\n";
//             //     break;
//             // }
//             {
//                 if(primes[i]>maxnum)
//                 {
//                     cout<<primes[i]<<"\n";
//                     break;
//                 }
//             }
//             i++;
//         }
//     }
//     return 0;
// }
int main()
{
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        cout<<(a*b-(a+b)<<'\n';
    }
}