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
    void _print(char t) { cerr << "'" << t << "'"; }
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

struct book{
    int l,r,id;
};

int n,m;
vector<int> num;
vector<book> query;
vector<int> block;

bool cmp(const book &a, const book &b)
{
    if(block[a.id]!=block[b.id])
    {
        return block[a.id]<block[b.id];
    }
    else
    {
        return (block[a.id]%2==0?a.r<b.r:a.r>b.r);
    }
}

void solve()
{
    cin>>n>>m;
    num.assign(n+1,0);
    query.assign(m,{0,0,0});
    block.assign(m,0);

    int max_val=0;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        max_val=max(max_val,num[i]);
    }

    int sz=sqrt(n);
    if(sz==0) sz=1;

    for(int i=0;i<m;i++)
    {
        cin>>query[i].l>>query[i].r;
        query[i].id=i;
        block[i]=query[i].l/sz;
    }
    sort(query.begin(),query.end(),cmp);
    
    vector<int> cntX(max_val+1,0),cntY(max_val+1,0),cntZ(max_val+1,0);
    vector<int> sumXY(max_val+1,0),sumYZ(max_val+1,0);
    int cur_ans=0;

    vector<int> ans(m);
    int l=1,r=0;

    for(int i=0;i<m;i++)
    {
        debug(cntX);
        debug(sumXY);
        while(l>query[i].l)
        {
            l--;
            int v=num[l];
            if(v%4==0)
            {
                int k=v/4;
                cur_ans+=sumYZ[k];
                sumXY[k]+=cntY[k];
                cntX[k]++;
            }
            if(v%2==0)
            {
                int k=v/2;
                sumYZ[k]+=cntZ[k];
                cntY[k]++;
            }
            if(v%3==0)
            {
                int k=v/3;
                cntZ[k]++;
            }
        }
        while(r<query[i].r)
        {
            r++;
            int v=num[r];
            if(v%3==0)
            {
                int k=v/3;
                cur_ans+=sumXY[k];
                sumYZ[k]+=cntY[k];
                cntZ[k]++;
            }
            if(v%2==0)
            {
                int k=v/2;
                sumXY[k]+=cntX[k];
                cntY[k]++;
            }
            if(v%4==0)
            {
                int k=v/4;
                cntX[k]++;
            }
        }
        while(l<query[i].l)
        {
            int v=num[l];
            if(v%4==0)
            {
                int k=v/4;
                cntX[k]--;
                sumXY[k]-=cntY[k];
                cur_ans-=sumYZ[k];
            }
            if(v%2==0)
            {
                int k=v/2;
                cntY[k]--;
                sumYZ[k]-=cntZ[k];
            }
            if(v%3==0)
            {
                int k=v/3;
                cntZ[k]--;
            }
            l++;
        }
        while(r>query[i].r)
        {
            int v=num[r];
            if(v%3==0)
            {
                int k=v/3;
                cntZ[k]--;
                sumYZ[k]-=cntY[k];
                cur_ans-=sumXY[k];
            }
            if(v%2==0)
            {
                int k=v/2;
                cntY[k]--;
                sumXY[k]-=cntX[k];
            }
            if(v%4==0)
            {
                int k=v/4;
                cntX[k]--;
            }
            r--;
        }
        ans[query[i].id]=cur_ans;
    }
    for(int i=0;i<m;i++)
    {
        cout<<ans[i]<<"\n";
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