#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) ((int)(x).size())

using ll=long long;
using pii=pair<int, int>;
using vi=vector<int>;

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

pii get_covering_interval(const vector<pii>& inters, int q_time)
{
    auto it=upper_bound(all(inters),make_pair(q_time,(int)2e18));
    if(it==inters.begin()) return {-1,-1};
    --it;
    if(q_time>=it->first&&q_time<it->second)
    {
        return *it;
    }
    return {-1,-1};
}

void solve()
{
    int n,q;
    cin>>n>>q;
    vector<pair<int,char>> q2_list;
    vi tile_start(n+1,0); 
    vector<vector<pii>> intervals(n+1);

    for(int t=1;t<=q;++t)
    {
        int op;
        cin>>op;
        if(op==1)
        {
            int x;
            cin>>x;
            if(tile_start[x]==0)
            {
                tile_start[x]=t;
            }
            else
            {
                intervals[x].pb({tile_start[x],t});
                tile_start[x]=0;
            }
        }
        else
        {
            char c;
            cin>>c;
            q2_list.pb({t,c});
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(tile_start[i]!=0)
        {
            intervals[i].pb({tile_start[i],q+1});
        }
    }

    string ans="";
    ans.reserve(n);
    for(int i=1;i<=n;i++)
    {
        int cur_idx=sz(q2_list)-1;
        char final_color='a';

        while(cur_idx>=0)
        {
            int q_time=q2_list[cur_idx].first;
            pii res=get_covering_interval(intervals[i],q_time);
            int p=res.first;
            int r=res.second;

            if(p!=-1)
            {
                auto it2=lower_bound(all(q2_list),make_pair(p,'a'));
                if(it2==q2_list.begin())
                {
                    cur_idx=-1;
                }
                else
                {
                    --it2;
                    cur_idx=(int)(it2-q2_list.begin());
                }
            }
            else
            {
                final_color=q2_list[cur_idx].second;
                break;
            }
        }
        ans+=final_color;
    }

    cout<<ans<<"\n";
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