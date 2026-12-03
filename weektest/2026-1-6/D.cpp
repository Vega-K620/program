#include<iostream>
#include<string>
#include<algorithm>
#include<cstring>

using namespace std;
//加了记忆化应该可以过
int n, m, k;
int excel[105][105];
// memo[x][y][rem] 表示从 (x,y) 出发且当前余数为 rem 时，到终点能获得的最大脑子增量
int memo[105][105][15];

const int INF=1e9; // 用一个很大的负数表示这条路不通

//x,y当前坐标，rem当前收集到的脑子总数对(k+1)的余数
int dfs(int x,int y,int rem) 
{
    //第一行
    if (x==0) 
    {
        //检查余数是否为0
        if ((rem+excel[x][y])%(k+1)==0) 
        {
            return excel[x][y];
        } 
        else 
        {
            return -INF; //余数不符合要求，路径作废
        }
    }

    //查表
    if (memo[x][y][rem]!=-1) 
    {
        return memo[x][y][rem];
    }

    //dfs
    int res=-INF;
    int next_rem=(rem+excel[x][y])%(k+1);

    //左上(x-1,y-1)
    if (y-1>=0) 
    {
        int next_val=dfs(x-1,y-1,next_rem);
        if (next_val!=-INF)res=max(res,excel[x][y]+next_val);
    }
    
    //右上(x-1, y+1)
    if (y+1<m) 
    {
        int next_val=dfs(x-1,y+1,next_rem);
        if (next_val!=-INF)res=max(res,excel[x][y]+next_val);
    }

    //存表
    return memo[x][y][rem] = res;
}

int main() 
{
    ios::sync_with_stdio(0); cin.tie(0);
    
    int t;
    if (!(cin>>t)) return 0;
    while (t--) 
    {
        cin >> n >> m >> k;
        for(int i=0;i<n;i++) 
        {
            string row; cin >> row;
            for (int j=0;j<m;j++) 
            {
                excel[i][j] = row[j] - '0';
            }
        }

        //初始话
        memset(memo, -1, sizeof(memo));

        int maxb = -1;
        //起点可以在最后一行的任意一个格子,直接每个都看一遍
        for(int j = 0; j < m; j++) 
        {
            maxb=max(maxb, dfs(n - 1, j, 0));
        }

        //如果结果依然是负数，说明没有一条路径符合要求
        if(maxb < 0) 
        cout<< "-1\n";
        else
        cout<<maxb<<"\n";
    }
    return 0;
}