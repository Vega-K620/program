#include<bits/stdc++.h>
using namespace std;
long long getpow(long long a, long long b) {
    long long res = 1;
    for(int i=0;i<b;i++) res*=a;
    return res;
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);;
    long long x,k;
    cin>>x>>k;
    for(int i=0;i<k;i++)
    {
        long long temp=getpow(10,i+1);
        long long num=x%temp;
        if(num>=temp/2)num=temp;
        else num=0;
        x/=temp;
        x*=temp;
        x+=num;
    }
    cout<<x<<"\n";
    return 0;
}