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
    int l,r,id,flag;
};

int n, q, b;
vector<int> num;
vector<book> query;
vector<int> ans;
vector<int> cnt1,cnt2;

bool cmp(const book &a, const book &b_query)
{
    int b1=a.l/b;
    int b2=b_query.l/b;
    if(b1!=b2) return b1<b2;
    return (b1%2==0?a.r<b_query.r:a.r>b_query.r);
}

void solve()
{
    cin>>n>>q;
    num.assign(n+1,0);
    b=max(1LL,(int)(n/sqrt(max(1LL,4*q))));
    
    vector<int> lsh(n+1,0);

    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        lsh[i]=num[i];
    }

    sort(lsh.begin()+1,lsh.end());
    int m=unique(lsh.begin()+1,lsh.end())-lsh.begin()-1;
    for(int i=1;i<=n;i++)
    {
        num[i]=lower_bound(lsh.begin()+1,lsh.begin()+m+1,num[i])-lsh.begin();
    }

    query.clear();
    ans.assign(q,0);
    cnt1.assign(m+5,0);
    cnt2.assign(m+5,0);

    for(int i=0;i<q;i++)
    {
        int l1,r1,l2,r2;
        cin>>l1>>r1>>l2>>r2;
        query.pb({r1,r2,i,1});
        query.pb({l1-1,r2,i,-1});
        query.pb({r1,l2-1,i,-1});
        query.pb({l1-1,l2-1,i,1});
    }

    sort(query.begin(),query.end(),cmp);
    int cur_l=0,cur_r=0,cur_ans=0;

    for(auto &qry:query)
    {
        while(cur_l<qry.l)
        {
            cur_l++;
            int v=num[cur_l];
            cur_ans+=cnt2[v];
            cnt1[v]++;
        }
        while(cur_r<qry.r)
        {
            cur_r++;
            int v=num[cur_r];
            cur_ans+=cnt1[v];
            cnt2[v]++;
        }
        while(cur_l>qry.l)
        {
            int v=num[cur_l];
            cnt1[v]--;
            cur_ans-=cnt2[v];
            cur_l--;
        }
        while(cur_r>qry.r)
        {
            int v=num[cur_r];
            cnt2[v]--;
            cur_ans-=cnt1[v];
            cur_r--;
        }
        ans[qry.id]+=qry.flag*cur_ans;
    }
    for(int i=0;i<q;i++)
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
    return 0;
}