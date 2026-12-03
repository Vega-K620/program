#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int oushu[10005],jishu[10005];

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;

    oushu[1]=9;
    jishu[1]=1;
    for(int i=2;i<n;i++)
    {
        oushu[i]=oushu[i-1]*9+jishu[i-1];
        oushu[i]%=12345;
        jishu[i]=oushu[i-1]+jishu[i-1]*9;
        jishu[i]%=12345;
    }
    oushu[n]=oushu[n-1]*8+jishu[n-1];
    oushu[n]%=12345;
    jishu[n]=oushu[n-1]+jishu[n-1]*8;
    jishu[n]%=12345;
    
    cout<<oushu[n]<<"\n";
    return 0;
}