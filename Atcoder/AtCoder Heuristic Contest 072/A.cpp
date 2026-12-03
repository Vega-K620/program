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

struct Operation{
    int r,c,k;
    char d;
    int l;
};

const int dr[4]={-1,1,0,0};
const int dc[4]={0,0,-1,1};
const char dirChar[4]={'U','D','L','R'};

int N, K;
vector<string> grid;
pair<int, int> nestPos[12];
vector<int> tower[20][20];

bool isFloor(int r,int c)
{
    if(r<0||r>=N||c<0||c>=N) return false;
    return grid[r][c]!='#';
}

vector<pair<int,int>> findPath(int sr,int sc,int tr,int tc)
{
    vector<vector<pair<int,int>>> parent(N,vector<pair<int,int>>(N,{-1,-1}));
    vector<vector<bool>> visited(N, vector<bool>(N,false));
    queue<pair<int,int>> q;

    q.push({sr,sc});
    visited[sr][sc]=true;

    while(!q.empty())
    {
        auto [r,c]=q.front();
        q.pop();
        if(r==tr&&c==tc) break;

        for(int i=0;i<4;i++)
        {
            int nr=r+dr[i];
            int nc=c+dc[i];
            if(isFloor(nr,nc)&&!visited[nr][nc])
            {
                visited[nr][nc]=true;
                parent[nr][nc]={r,c};
                q.push({nr,nc});
            }
        }
    }
    vector<pair<int,int>> path;
    pair<int,int> curr={tr,tc};
    while(curr!=make_pair(-1LL,-1LL))
    {
        path.push_back(curr);
        curr=parent[curr.first][curr.second];
    }
    reverse(path.begin(),path.end());
    return path;
}

void solve()
{
    cin>>N>>K;
    grid.resize(N);

    for(int i=0;i<N;i++)
    {
        cin>>grid[i];
        for(int j=0;j<N;j++)
        {
            char ch=grid[i][j];
            if(ch>='a'&&ch<='l')
            {
                int color=ch-'a';
                tower[i][j].push_back(color);
            }
            else if(ch>='A'&&ch<='L')
            {
                int color=ch-'A';
                nestPos[color]={i,j};
            }
        }
    }

    vector<Operation> ops;

    while(true)
    {
        int maxDist=-1;
        int bestR=-1, bestC=-1;

        for(int r=0;r<N;r++)
        {
            for(int c=0;c<N;c++)
            {
                if(!tower[r][c].empty())
                {
                    int col=tower[r][c].back();
                    auto [tr,tc]=nestPos[col];
                    vector<pair<int,int>> path=findPath(r,c,tr,tc);
                    int dist=sz(path)-1;
                    if(dist>maxDist)
                    {
                        maxDist=dist;
                        bestR=r;
                        bestC=c;
                    }
                }
            }
        }

        if(maxDist<=0||bestR==-1) break;

        int col=tower[bestR][bestC].back();
        auto [targetR,targetC]=nestPos[col];
        vector<pair<int,int>> path=findPath(bestR,bestC,targetR,targetC);

        for(size_t step=0;step+1<path.size();step++)
        {
            int cr=path[step].first;
            int cc=path[step].second;
            int nr=path[step+1].first;
            int nc=path[step+1].second;

            char d=' ';
            for(int dir=0;dir<4;dir++)
            {
                if(cr+dr[dir]==nr&&cc+dc[dir]==nc)
                {
                    d=dirChar[dir];
                    break;
                }
            }

            int totalH=tower[cr][cc].size();
            int sameColor=0;
            for(int idx=totalH-1;idx>=0;idx--)
            {
                if(tower[cr][cc][idx]==col&&sameColor<8)
                {
                    sameColor++;
                }
                else
                {
                    break;
                }
            }

            int destH=tower[nr][nc].size();
            int movingCount=min(sameColor,8LL-destH);
            if(movingCount<=0) break;

            int k=totalH-movingCount;
            int l=1;

            ops.push_back({cr,cc,k,d,l});

            vector<int> movingStack;
            for(int i=0;i<movingCount;i++)
            {
                movingStack.push_back(tower[cr][cc].back());
                tower[cr][cc].pop_back();
            }
            reverse(movingStack.begin(),movingStack.end());
            for(int val:movingStack)
            {
                tower[nr][nc].push_back(val);
            }

            if(grid[nr][nc]>='A'&&grid[nr][nc]<='L')
            {
                int nestColor=grid[nr][nc]-'A';
                while(!tower[nr][nc].empty()&&tower[nr][nc].back()==nestColor)
                {
                    tower[nr][nc].pop_back();
                }
            }

            bool isAlive=false;
            if(!tower[nr][nc].empty()&&tower[nr][nc].back()==col)
            {
                isAlive=true;
            }

            if(!isAlive)
            {
                break;
            }
        }
    }

    for(const auto &op:ops)
    {
        cout<<op.r<<" "<<op.c<<" "<<op.k<<" "<<op.d<<" "<<op.l<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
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