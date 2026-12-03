#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int N, H, W;
int A[10], B[10];
bool used_tile[10];
bool board[10][10];

bool dfs()
{
    int r=-1,c=-1;
    for(int i=0;i<H;i++)
    {
        for(int j=0;j<W;j++)
        {
            if(!board[i][j])
            {
                r=i;
                c=j;
                goto found;
            }
        }
    }
found:
    if(r==-1)
    {
        return true;
    }
    for(int i=0;i<N;i++)
    {
        if(used_tile[i])
        {
            continue;
        }
        int rot[2][2]={{A[i],B[i]},{B[i],A[i]}};
        for(int s=0;s<2;s++)
        {
            int h=rot[s][0],w=rot[s][1];
            if(r+h>H||c+w>W)
            {
                continue;
            }
            bool ok = true;
            for(int i2=r;i2<r+h;i2++)
            {
                for(int j2=c;j2<c+w;j2++)
                {
                    if(board[i2][j2])
                    {
                        ok=false;
                    }
                }
            }
            if(ok)
            {
                for (int i2=r;i2<r+h;i2++)
                {
                    for(int j2=c;j2<c+w;j2++)
                    {
                        board[i2][j2]=true;
                    }
                }
                used_tile[i]=true;
                if(dfs())
                {
                    return true;
                }
                used_tile[i]=false;
                for (int i2=r;i2<r+h;i2++)
                {
                    for(int j2=c;j2<c+w;j2++)
                    {
                        board[i2][j2] = false;
                    }
                }
            }
            if(h==w)
            {
                break;
            }
        }
    }
    return false;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>N>>H>>W;
    for(int i=0;i<N;i++)
    {
        cin>>A[i]>>B[i];
    }
    if(dfs())
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
    return 0;
}