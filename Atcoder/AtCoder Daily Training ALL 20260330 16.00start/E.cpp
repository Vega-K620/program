#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N,L;
    cin>>N>>L;

    vector<int> d(N-1);
    for(int i=0;i<N-1;++i)
    cin>>d[i];

    vector<int> cnt(L,0);
    int pos=0;
    cnt[pos]++;
    for(int i=0;i<N-1;++i)
    {
        pos=(pos+d[i])%L;
        cnt[pos]++;
    }

    if(L%3!=0)
    {
        cout<<0<<'\n';
        return 0;
    }

    int step=L/3;
    long long ans=0;

    for(int p=0;p<step;++p)
    {
        int a=cnt[p];
        int b=cnt[(p+step)%L];
        int c=cnt[(p+2*step)%L];
        ans+=1LL*a*b*c;
    }

    cout<<ans<<'\n';

    return 0;
}