#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w,n;
    cin>>h>>w>>n;
    bool excel[105][105]={false};
    pair<int,int> now;
    now.first=0;now.second=0;
    int wayx[4]={-1,0,1,0};
    int wayy[4]={0,1,0,-1};
    int way=0;
    for(int i=0;i<n;i++)
    {
        if(excel[now.first][now.second]==false)
        {
            excel[now.first][now.second]=true;
            way++;
            way%=4;
            now.first+=wayx[way];
            now.second+=wayy[way];
            
        }
        else
        {
            excel[now.first][now.second]=false;
            way--;
            way+=4;
            way%=4;
            now.first+=wayx[way];
            now.second+=wayy[way];
        }
        now.first=(now.first+h)%h;
        now.second=(now.second+w)%w;
    }
    for(int i=0;i<h;i++)
    {
        for(int j=0;j<w;j++)
        {
            if(excel[i][j]==false)
            cout<<'.';
            else
            cout<<'#';
        }
        cout<<"\n";
    }
    return 0;
}