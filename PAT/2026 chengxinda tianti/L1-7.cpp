#include<bits/stdc++.h>
using namespace std;

int excel[1005][1005];
bool row_used[1005],col_used[1005];

struct Node{
    int v,r,c;
};

bool cmp(Node a,Node b)
{
    return a.v>b.v;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m,k;
    cin>>n>>m>>k;
    
    vector<Node> num;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>excel[i][j];
            num.push_back({excel[i][j],i,j});
        }
    }
    
    sort(num.begin(),num.end(),cmp);

    int count=0;
    for(int l=0;count<k&&l<num.size();l++)
    {
        int r=num[l].r;
        int c=num[l].c;
        if(!row_used[r]&&!col_used[c])
        {
            row_used[r]=true;
            col_used[c]=true;
            count++;
        }
    }

    int outhang=0;
    int target_rows=n-count;
    for(int i=0;i<n;i++)
    {
        if(row_used[i]) continue;
        
        int outline=0;
        for(int j=0;j<m;j++)
        {
            if(!col_used[j])
            {
                if(outline>0) cout<<" ";
                cout<<excel[i][j];
                outline++;
            }
        }
        
        outhang++;
        if(outhang<target_rows) cout<<"\n";
    }

    return 0;
}