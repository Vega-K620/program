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

const int INF=1e18;

struct book{
    int a,b,seed;
};

double ans=0;
vector<pair<int,int>> raw(8);
vector<bool> used(8,false);
vector<book> check(8),checkcopy(8);

bool cmp(const book &a,const book &b)
{
    return a.seed<b.seed;
}

double win(int i,int j)
{
    if(i<j)
    {
        return (double)checkcopy[i].a/(checkcopy[i].a+checkcopy[j].b);
    }
    else
    {
        return (double)checkcopy[i].b/(checkcopy[j].a+checkcopy[i].b);
    }
}

void ck()
{
    sort(checkcopy.begin(),checkcopy.end(),cmp);
    vector<double> p1(8,0.0),p2(8,0.0),p3(8,0.0);
    for(int i=0;i<8;i++)
    {
        p1[i]=win(i,i^1);
    }
    for(int i=0;i<8;i++)
    {
        double sum=0;
        for(int j=0;j<8;j++)
        {
            if((j/2)==((i/2)^1))
            {
                sum+=p1[j]*win(i,j);
            }
        }
        p2[i]=p1[i]*sum;
    }
    int pos=check[0].seed;
    double sum=0;
    for(int j=0;j<8;j++)
    {
        if((j/4)==((pos/4)^1))
        {
            sum+=p2[j]*win(pos,j);
        }
    }
    p3[pos]=p2[pos]*sum;
    ans=max(ans,p3[pos]);
}

void dfs(int now)
{
    if(now==8)
    {
        checkcopy=check;
        ck();
        return;
    }
    for(int i=0;i<8;i++)
    {
        if(!used[i])
        {
            used[i]=true;
            check[now]={raw[now].first,raw[now].second,i};
            dfs(now+1);
            used[i]=false;
        }
    }
}

void solve()
{
    for(int i=0;i<8;i++)
    {
        cin>>raw[i].first>>raw[i].second;
    }
    dfs(0);
    cout<<fixed<<setprecision(12)<<ans<<"\n";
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