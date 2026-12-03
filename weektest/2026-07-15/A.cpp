#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> len1(n),len2(n);
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        len1[i]=a+b;
        len2[i]=a-b;
    }
    
    sort(len1.begin(),len1.end());
    sort(len2.begin(),len2.end());
    
    int ans=INF;
    
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        int s=a+b;
        int d=a-b;
        
        int maxlen1=max(abs(s-len1[0]),abs(s-len1[n-1]));
        int maxlen2=max(abs(d-len2[0]),abs(d-len2[n-1]));
    
        int nowmaxlen=max(maxlen1,maxlen2);
        ans=min(ans,nowmaxlen);
    }
    
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}