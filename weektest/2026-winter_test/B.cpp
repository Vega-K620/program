#include<bits/stdc++.h>
using namespace std;

const int MAX=10000005;
bool isNotPrime[MAX];
int primes[MAX],cnt=0;
int primeCount[MAX];

void prime(int n)
{
    isNotPrime[0]=isNotPrime[1]=true;
    for(int i=2;i<=n;i++)
    {
        if(!isNotPrime[i])
        {
            primes[cnt++]=i;
        }
        for (int j=0;j<cnt&&i*primes[j]<=n;j++)
        {
            isNotPrime[i*primes[j]]=true;
            if(i%primes[j]==0)break;
        }
        primeCount[i]=cnt;//记录小于等于i的质数个数
    }
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    prime(10000000);
    int T,N;
    if(cin>>T)
    {
        while(T--)
        {
            cin>>N;
            cout<<primeCount[N]<<"\n";
        }
    }
    return 0;
}
