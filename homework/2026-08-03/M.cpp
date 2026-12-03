#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) ((int)(x).size())

using ll=long long;
using pii=pair<int, int>;
using vi=vector<int>;

// g++ -O2 test.cpp -o ~/program/bin/index -DLOCAL && ~/program/bin/index
#ifdef LOCAL
    void _print(long long t) { cerr << t; }
    void _print(string t) { cerr << '"' << t << '"'; }
    void _print(char t) { cerr << "'"; }
    template <typename T, typename V>
    void _print(pair<T, V> p) { cerr << "(" << p.first << ", " << p.second << ")"; }
    template <typename T>
    void _print(vector<T> v) {
        cerr << "{ ";
        for (auto a : v) {
            _print(a);
            cerr << " ";
        }
        cerr << "}";
    }
    #define debug(x) cerr << #x <<" = "; _print(x); cerr << endl;
    #define debug2(x, y) cerr << #x <<"=" << x <<" | "#y <<"=" << y << endl;
#else
    #define debug(x)
    #define debug2(x, y)
#endif

void solve()
{
    int n,q;
    cin>>n>>q;

    int blocks=max(1LL,(int)sqrt(n)); 
    int num_blocks=(n+blocks-1)/blocks;

    vector<int> a(n+1);
    vector<int> b(n+1);
    vector<int> pos(n+1);
    vector<int> add_tag(num_blocks+1,0);
    vector<int> L(num_blocks+1,0);
    vector<int> R(num_blocks+1,0);

    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=a[i];
    }

    for(int i=1;i<=num_blocks;i++)
    {
        L[i]=(i-1)*blocks+1;
        R[i]=min(i*blocks,n);
        add_tag[i]=0;
        for(int j=L[i];j<=R[i];j++)
        {
            pos[j]=i;
        }
        sort(b.begin()+L[i],b.begin()+R[i]+1);
    }

    while(q--)
    {
        char op;
        int l,r;
        cin>>op>>l>>r;

        if(op=='M')
        {
            int w;
            cin>>w;
            int bl=pos[l],br=pos[r];
            if(bl==br)
            {
                for(int i=l;i<=r;i++) a[i]+=w;
                for(int i=L[bl];i<=R[bl];i++) b[i]=a[i];
                sort(b.begin()+L[bl],b.begin()+R[bl]+1);
            }
            else
            {
                for(int i=l;i<=R[bl];i++) a[i]+=w;
                for(int i=L[bl];i<=R[bl];i++) b[i]=a[i];
                sort(b.begin()+L[bl],b.begin()+R[bl]+1);
                
                for(int i=bl+1;i<=br-1;i++) add_tag[i]+=w;
                
                for(int i=L[br];i<=r;i++) a[i]+=w;
                for(int i=L[br];i<=R[br];i++) b[i]=a[i];
                sort(b.begin()+L[br],b.begin()+R[br]+1);
            }
        }
        else
        {
            int c;
            cin>>c;
            int ans=0;
            int bl=pos[l],br=pos[r];
            if(bl==br)
            {
                for(int i=l;i<=r;i++)
                {
                    if(a[i]+add_tag[bl]>=c) ans++;
                }
            }
            else
            {
                for(int i=l;i<=R[bl];i++)
                {
                    if(a[i]+add_tag[bl]>=c) ans++;
                }
                for(int i=bl+1;i<=br-1;i++)
                {
                    int target=c-add_tag[i];
                    auto it=lower_bound(b.begin()+L[i],b.begin()+R[i]+1,target);
                    ans+=(b.begin()+R[i]+1)-it;
                }
                for(int i=L[br]; i<=r;i++)
                {
                    if(a[i]+add_tag[br]>=c) ans++;
                }
            }
            cout<<ans<<"\n";
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}