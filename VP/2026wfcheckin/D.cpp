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

void solve()
{
    int n;
    cin>>n;
    string str1,str2,str3,str4;
    cin>>str1>>str2>>str3>>str4;
    bool flag1=true,flag2=true,flag3=true,flag4=true;
    int cnt1=2000,cnt2=2000,cnt3=2000,cnt4=2000;
    int combo1=0,combo2=0,combo3=0,combo4=0;
    for(int i=0;i<n;i++)
    {
        int temp1=0,temp2=0,temp3=0,temp4=0;
        if(str1[i]=='H')
        {
            combo1++;
        }
        else if(str1[i]=='C')
        {
            combo1=0;
        }
        else if(str1[i]=='J')
        {
            combo1=0;
            temp1-=50;
        }
        else if(str1[i]=='A')
        {
            combo1=0;
            temp1-=100;
        }
        else if(str1[i]=='M')
        {
            combo1=0;
            temp1-=200;
        }

        if(str2[i]=='H')
        {
            combo2++;
        }
        else if(str2[i]=='C')
        {
            combo2=0;
        }
        else if(str2[i]=='J')
        {
            combo2=0;
            temp2-=50;
        }
        else if(str2[i]=='A')
        {
            combo2=0;
            temp2-=100;
        }
        else if(str2[i]=='M')
        {
            combo2=0;
            temp2-=200;
        }

        if(str3[i]=='H')
        {
            combo3++;
        }
        else if(str3[i]=='C')
        {
            combo3=0;   
        }
        else if(str3[i]=='J')
        {
            combo3=0;
            temp3-=50;
        }
        else if(str3[i]=='A')
        {
            combo3=0;
            temp3-=100;
        }
        else if(str3[i]=='M')
        {
            combo3=0;
            temp3-=200;
        }

        if(str4[i]=='H')
        {
            combo4++;
        }
        else if(str4[i]=='C')
        {
            combo4=0;
        }
        else if(str4[i]=='J')
        {
            combo4=0;
            temp4-=50;
        }
        else if(str4[i]=='A')
        {
            combo4=0;
            temp4-=100;
        }
        else if(str4[i]=='M')
        {
            combo4=0;
            temp4-=200;
        }

        if(combo1>=100)
        {
            temp2+=30;
            temp3+=30;
            temp4+=30;
            combo1=0;
        }
        if(combo2>=100)
        {
            temp1+=30;
            temp3+=30;
            temp4+=30;
            combo2=0;
        }
        if(combo3>=100)
        {
            temp2+=30;
            temp1+=30;
            temp4+=30;
            combo3=0;
        }
        if(combo4>=100)
        {
            temp2+=30;
            temp3+=30;
            temp1+=30;
            combo4=0;
        }
        cnt1+=temp1;
        cnt2+=temp2;
        cnt3+=temp3;
        cnt4+=temp4;
        if(cnt1<=0)flag1=false;
        if(cnt2<=0)flag2=false;
        if(cnt3<=0)flag3=false;
        if(cnt4<=0)flag4=false;
        if(cnt1>2000)cnt1=2000;
        if(cnt2>2000)cnt2=2000;
        if(cnt3>2000)cnt3=2000;
        if(cnt4>2000)cnt4=2000;
    }
    if(!flag1)
    cout<<0<<" ";
    else
    cout<<cnt1<<" ";
    if(!flag2)
    cout<<0<<" ";
    else
    cout<<cnt2<<" ";
    if(!flag3)
    cout<<0<<" ";
    else
    cout<<cnt3<<" ";
    if(!flag4)
    cout<<0<<" ";
    else
    cout<<cnt4<<" ";
    cout<<"\n";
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