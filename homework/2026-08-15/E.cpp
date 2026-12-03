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

const int MAX=2e5+5;
const int LIM=8e5+20;
const int INF=1e18;

int num[MAX];
int seg[LIM];
int lazy[LIM];

void pushup(int u)
{
    seg[u]=seg[u<<1]+seg[u<<1|1]; 
}

void pushdown(int u,int l,int r)
{
    if(lazy[u]!=0)
    { 
        int mid=(l+r)>>1;
        int tag=lazy[u];
        seg[u<<1]+=tag*(mid-l+1);
        lazy[u<<1]+=tag;
        seg[u<<1|1]+=tag*(r-mid);
        lazy[u<<1|1]+=tag;
        lazy[u]=0; 
    }
}

void build(int u,int l,int r)
{
    lazy[u]=0; 
    if(l==r)
    {
        seg[u]=num[l];
        return;
    }
    int mid=(l+r)>>1;
    build(u<<1,l,mid);
    build(u<<1|1,mid+1,r);
    pushup(u);
}

void update(int u,int l,int r,int ql,int qr,int val) {
    if(ql<=l&&r<=qr)
    {
        seg[u]+=val*(r-l+1);
        lazy[u]+=val;
        return;
    }
    pushdown(u,l,r);
    int mid=(l+r)>>1;
    if(ql<=mid) update(u<<1,l,mid,ql,qr,val);
    if(qr>mid) update(u<<1|1,mid+1,r,ql,qr,val);
    pushup(u);
}

int query(int u,int l,int r,int ql,int qr)
{
    if(ql<=l&&r<=qr)
    {
        return seg[u];
    }
    pushdown(u,l,r);
    int mid=(l+r)>>1;
    int res=0; 
    if(ql<=mid) res+=query(u<<1,l,mid,ql,qr);
    if(qr>mid) res+=query(u<<1|1,mid+1,r,ql,qr);
    return res;
}

void solve()
{
    int n,f;
    cin>>n>>f;
    fill(num,num+MAX,0);
    fill(seg,seg+LIM,0);
    fill(lazy,lazy+LIM,0);

    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    build(1,1,n);

    while(f--)
    {
        int op;
        cin>>op;
        if(op==1)
        {
            int l,r,k;
            cin>>l>>r>>k;
            update(1,1,n,l,r,k);
        }
        else if(op==2)
        {
            int k;
            cin>>k;
            update(1,1,n,1,1,k);
        }
        else if(op==3)
        {
            int k;
            cin>>k;
            update(1,1,n,1,1,-k);
        }
        else if(op==4)
        {
            int l,r;
            cin>>l>>r;
            cout<<query(1,1,n,l,r)<<"\n";
        }
        else
        {
            cout<<query(1,1,n,1,1)<<"\n";
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}
/*
 1. 基础数组与序列 (Arrays & Sequences)
    int n, m, k;                // 数据规模：长度 / 询问数 / 限制条件
    int a[N], b[N];             // 原始序列 / 辅助数组
    int raw[N];                 // 去重/离散化后的原值 (raw value)
    int val[N];                 // 映射/离散化后的编号 (value index)
    vector<int> vec;            // 动态数组

 2. 区间、前缀和与差分 (Ranges, Prefix Sums & Difference)
    int l, r;                   // 局部查询区间左右端点 (left, right)
    int L[B], R[B];             // 静态/分块区间左右边界
    int pref[N], suf[N];        // 前缀和 (prefix sum) / 后缀和 (suffix sum)
    int diff[N];                // 差分数组 (difference)
    int mid;                    // 二分/线段树中点 (middle)

 3. 统计、映射与标记 (Statistics, Mapping & Tags)
    int cnt[N], freq[N];        // 计数/频次数组 (count / frequency)
    vector<int> pos[N];         // 某数值出现的下标列表 (positions)
    int vis[N];                 // 访问标记数组 (visited)
    int tag[N], lazy[N];        // 线段树延迟标记 (lazy tag)

 4. 算法专题命名 (Specialized Algorithms)
    [分块 / 莫队 (Block Decomposition)]
    int B;                      // 块大小 (Block size, 如 B = sqrt(n))
    int num_blocks;             // 总块数
    int belong[N];              // 元素所属块编号 (belong[i])
    int last / last_ans;        // 强制在线加密的上一轮答案

    [图论 / 树 (Graph & Tree)]
    vector<int> adj[N];         // 邻接表 (adjacency list)
    int u, v, w;                // 边的起点 / 终点 / 边权
    int dist[N];                // 最短距离 (distance)
    int dep[N];                 // 节点深度 (depth)
    int fa[N], p[N];            // 父节点 / 并查集祖先 (father / parent)
    int deg[N], in_deg[N];      // 节点度数 / 入度 (degree / in-degree)

    [动态规划 (Dynamic Programming)]
    int dp[N][N], f[N], g[N];   // DP 状态定义数组
    int memo[N];                // 记忆化搜索缓存 (memorization)
    int opt[N];                 // 最优决策点 (optimal decision)

 5. 局部与临时变量 (Locals & Temps)
    int cand;                   // 候选值 (candidate，如挑选众数/极值时)
    int tmp / temp;             // 临时过渡变量
    int cur, nxt;               // 当前状态 / 下一状态 (current / next)
    int ans, res;               // 最终答案 / 结果 (answer / result)

 6. 全局变量避坑禁忌 (与 std 库冲突易导致 CE)
    禁用变量名: y1, j1, next, rank, index, left, right, hash, time, free
*/