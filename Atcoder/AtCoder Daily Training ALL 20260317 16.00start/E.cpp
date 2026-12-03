#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int dnf=0;
vector<vector<int>> gf;
vector<bool> visited;

void checkdfs(int num)
{
    visited[num]=true;
    dnf++;
    for(auto i:gf[num])
    if(!visited[i])
    checkdfs(i);
    return;
}


int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    gf.resize(n+1);
    visited.assign(n+1,false);

    if(n!=m)
    {
        cout<<"No"<<"\n";
        return 0;
    }
    
    for(int i=0;i<m;i++)
    {
        int point,line;
        cin>>point>>line;
        gf[point].push_back(line);
        gf[line].push_back(point);
    }

    for(int i=1;i<=n;i++)
    {
        if(gf[i].size()!=2)
        {
            cout<<"No"<<"\n";
            return 0;
        }
    }
    checkdfs(1);
    if(dnf==n)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}