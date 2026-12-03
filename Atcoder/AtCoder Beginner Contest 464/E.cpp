#include<bits/stdc++.h>
using namespace std;
#define int long long

struct operation{
    int r,c;
    char x;
};

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int h,w,q;
    cin>>h>>w>>q;

    vector<operation> box(q);
    for(int i=0;i<q;i++)
    {
        cin>>box[i].r>>box[i].c>>box[i].x;
    }

    vector<string> grid(h,string(w,'A'));
    vector<int> max_c(h,0);

    set<int> active_rows;
    for(int r=0;r<h;r++)
    {
        active_rows.insert(r);
    }

    for(int i=q-1;i>=0;i--)
    {
        int R=box[i].r;
        int C=box[i].c;
        char X=box[i].x;

        if(active_rows.empty()) break;

        auto it=active_rows.begin();
        while(it!=active_rows.end()&&*it<R)
        {
            int r=*it;
            
            if(max_c[r]<C)
            {
                for(int c=max_c[r];c<C;c++)
                {
                    grid[r][c]=X;
                }
                max_c[r]=C;
            }
            if(max_c[r]==w)
            {
                it=active_rows.erase(it);
            }
            else
            {
                it++;
            }
        }
    }

    for(int r=0;r<h;r++)
    {
        cout<<grid[r]<<"\n";
    }

    return 0;
}