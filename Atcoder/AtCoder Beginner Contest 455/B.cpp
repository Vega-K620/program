#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w;
    cin>>h>>w;
    vector<vector<char>> excel(h);
    for(int i=0;i<h;i++)
    {
        for(int j=0;j<w;j++)
        {
            char c;
            cin>>c;
            excel[i].push_back(c);
        }
    }
    int ans=0;
    for(int zuo=0;zuo<w;zuo++)
    {
        for(int you=zuo;you<w;you++)
        {
            for(int shang=0;shang<h;shang++)
            {
                for(int xia=shang;xia<h;xia++)
                {
                    bool flag=true;
                    for(int i=shang;i<=xia;i++)
                    {
                        for(int j=zuo;j<=you;j++)
                        {
                            int ni=shang+xia-i;
                            int nj=zuo+you-j;
                            if(excel[i][j]!=excel[ni][nj])
                            {
                                flag=false;
                                break;
                            }
                        }
                        if(!flag)
                        break;
                    }
                    if(flag)ans++;
                }
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}