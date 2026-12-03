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

inline int get_freq(const vector<int>& p,int l,int r)
{
    int r_idx=upper_bound(p.begin(),p.end(),r)-p.begin();
    int l_idx=lower_bound(p.begin(),p.end(),l)-p.begin();
    return r_idx-l_idx;
}

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> a(n+1);
    vector<int> raw;
    raw.reserve(n);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        raw.pb(a[i]);
    }

    sort(all(raw));
    raw.erase(unique(all(raw)),raw.end());

    int raw_len=sz(raw);
    vector<int> val(n+1);
    vector<vector<int>> pos(raw_len+1);

    for(int i=1;i<=n;i++)
    {
        val[i]=lower_bound(all(raw),a[i])-raw.begin()+1;
        pos[val[i]].pb(i);
    }

    int B=sqrt(n);
    if(B<1) B=1;
    int num_blocks=(n+B-1)/B;

    vector<int> belong(n+1);
    vector<int> L(num_blocks+1),R(num_blocks+1);

    for(int i=1;i<=num_blocks;i++)
    {
        L[i]=(i-1)*B+1;
        R[i]=min(n,i*B);
        for(int j=L[i];j<=R[i];j++)
        {
            belong[j]=i;
        }
    }

    vector<vector<int>> f(num_blocks+1,vector<int>(num_blocks+1,0));
    vector<int> cnt_arr(raw_len+1,0);

    for(int i=1;i<=num_blocks;i++)
    {
        fill(all(cnt_arr),0);
        int mode=0,max_cnt=0;
        for(int j=L[i];j<=n;j++)
        {
            int v=val[j];
            cnt_arr[v]++;
            if(cnt_arr[v]>max_cnt||(cnt_arr[v]==max_cnt&&raw[v-1]<raw[mode-1]))
            {
                max_cnt=cnt_arr[v];
                mode=v;
            }
            if(j==R[belong[j]])
            {
                f[i][belong[j]]=mode;
            }
        }
    }

    int last=0;
    while(m--)
    {
        int l0,r0;
        cin>>l0>>r0;
        int l=((l0+last-1)%n)+1;
        int r=((r0+last-1)%n)+1;
        if(l>r) swap(l,r);

        int bl=belong[l],br=belong[r];
        int ans_val=0,max_freq=0;

        if(bl==br)
        {
            for(int i=l;i<=r;i++)
            {
                int cand=val[i];
                int freq=get_freq(pos[cand],l,r);
                if(freq>max_freq||(freq==max_freq&&(ans_val==0||raw[cand-1]<raw[ans_val-1])))
                {
                    max_freq=freq;
                    ans_val=cand;
                }
            }
        }
        else
        {
            if(bl+1<=br-1)
            {
                int cand=f[bl+1][br-1];
                if(cand)
                {
                    int freq=get_freq(pos[cand],l,r);
                    if(freq>max_freq||(freq==max_freq&&(ans_val==0||raw[cand-1]<raw[ans_val-1])))
                    {
                        max_freq=freq;
                        ans_val=cand;
                    }
                }
            }

            for(int i=l;i<=R[bl];i++)
            {
                int cand=val[i];
                int freq=get_freq(pos[cand],l,r);
                if(freq>max_freq||(freq==max_freq&&(ans_val==0||raw[cand-1]<raw[ans_val-1])))
                {
                    max_freq=freq;
                    ans_val=cand;
                }
            }

            for(int i=L[br];i<=r;i++)
            {
                int cand=val[i];
                int freq=get_freq(pos[cand],l,r);
                if(freq>max_freq||(freq==max_freq&&(ans_val==0||raw[cand-1]<raw[ans_val-1])))
                {
                    max_freq=freq;
                    ans_val=cand;
                }
            }
        }

        last=raw[ans_val-1];
        cout<<last<<"\n";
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