#include <bits/stdc++.h>
using namespace std;

int dr[]={-1,1,0,0};
int dc[]={0,0,-1,1};
char dchar[]={'U','D','L','R'};

struct State{
    int r,c,dir;
};

struct Parent {
    int pr,pc,pdir;
    char move;
};

Parent pre[1005][1005][4];
bool visited[1005][1005][4];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    
    int H,W;
    cin >> H >> W;
    vector<string> S(H);
    int sr,sc,gr,gc;
    for(int i=0;i<H;i++)
    {
        cin>>S[i];
        for(int j=0;j<W;j++)
        {
            if(S[i][j]=='S')
            {
                sr=i;
                sc=j;
            }
            if(S[i][j]=='G')
            {
                gr=i;
                gc=j;
            }
        }
    }

    queue<State> q;
    for(int d=0;d<4;d++)
    {
        int nr=sr+dr[d],nc=sc+dc[d];
        if(nr>=0&&nr<H&&nc>=0&&nc<W&&S[nr][nc]!='#')
        {
            if(!visited[nr][nc][d])
            {
                visited[nr][nc][d]=true;
                pre[nr][nc][d]={sr,sc,-1,dchar[d]};
                q.push({nr,nc,d});
            }
        }
    }

    int end_r=-1,end_c=-1,end_dir=-1;

    while(!q.empty())
    {
        State curr=q.front();
        q.pop();

        if(curr.r==gr&&curr.c==gc)
        {
            end_r=curr.r;
            end_c=curr.c;
            end_dir=curr.dir;
            break;
        }

        char type=S[curr.r][curr.c];
        for(int d=0;d<4;d++)
        {
            if(type=='o'&&d!=curr.dir)continue;
            if(type=='x'&&d==curr.dir)continue;

            int nr=curr.r+dr[d],nc=curr.c+dc[d];
            if(nr>=0&&nr<H&&nc>=0&&nc<W&&S[nr][nc]!='#')
            {
                if(!visited[nr][nc][d])
                {
                    visited[nr][nc][d]=true;
                    pre[nr][nc][d]={curr.r,curr.c,curr.dir,dchar[d]};
                    q.push({nr,nc,d});
                }
            }
        }
    }

    if(end_r==-1)
    {
        cout<<"No"<<"\n";
    }
    else
    {
        cout<<"Yes"<<"\n";
        string res="";
        int cr=end_r,cc=end_c,cd=end_dir;
        while(cr!=sr||cc!=sc)
        {
            Parent p=pre[cr][cc][cd];
            res+=p.move;
            cr=p.pr;
            cc=p.pc;
            cd=p.pdir;
            if(cd==-1)break;
        }
        reverse(res.begin(),res.end());
        cout<<res<<"\n";
    }

    return 0;
}