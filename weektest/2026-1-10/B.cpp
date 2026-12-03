#include <bits/stdc++.h>
using namespace std;
//二分不知道怎么回事wa了试试前缀和
bool vis[10000005];
int cnt[10000007];
int primes[10000005],tot;
void shai(int n)
{
    vis[1]=true;//1不是质数
    for(int i=2;i<=n;i++)
    {
        if(!vis[i])//算质数过程中之间前缀和求个数
        {
            primes[++tot]=i;
            cnt[i]=cnt[i-1]+1;
        }
        else
        {
            cnt[i]=cnt[i-1];
        }
        
        for (int j=1;j<=tot;j++)
        {
            if (1LL*i*primes[j]>n)break;//也有可能是这里之前没用longlong
            vis[i*primes[j]]=true;
            if(i%primes[j]==0)break;
        }
    }
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    shai(10000000);

    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin>>n;
        cout<<cnt[n]<<"\n";
    }
    return 0;
}
