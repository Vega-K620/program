#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int excel[9];
int order[9];
ll ans=0;
bool used[9]={false};
int lines[8][3]={
    {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // 行
    {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // 列
    {0, 4, 8}, {2, 4, 6}             // 对角线
};

bool is_safe()
{
    for(int i=0;i<8;i++)
    {
        int a=lines[i][0],b=lines[i][1],c=lines[i][2];
        
        int t[9];
        for(int step=0;step<9;step++)
        t[order[step]]=step;

        vector<pair<int,int>> v;
        v.push_back({t[a],excel[a]});
        v.push_back({t[b],excel[b]});
        v.push_back({t[c],excel[c]});
        sort(v.begin(),v.end());

        if(v[0].second==v[1].second)
        return false; 
    }
    return true;
}

void dfs(int num)
{
    if(num==9)
    {
        if(is_safe())
        {
            ans++;
            // cout<<+1<<"\n";
        }
        return;
    }
    for(int i=0;i<9;i++)
    {
        if(!used[i])
        {
            used[i]=true;
            order[num]=i;
            dfs(num+1);
            used[i]=false;
        }
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    for(int i=0;i<9;i++)
    cin>>excel[i];

    dfs(0);
    cout<<fixed<<setprecision(15)<<(double)ans/362880.0<<"\n";
    return 0;
}