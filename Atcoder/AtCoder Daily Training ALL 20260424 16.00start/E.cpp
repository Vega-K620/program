#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int H,W;
    cin>>H>>W;
    vector<string> s(H);
    
    int minR=H,maxR=-1,minC=W,maxC=-1;

    for(int i=0;i<H;i++)
    {
        cin>>s[i];
        for(int j=0;j<W;j++)
        {
            if(s[i][j]=='#')
            {
                minR=min(minR,i);
                maxR=max(maxR,i);
                minC=min(minC,j);
                maxC=max(maxC,j);
            }
        }
    }

    bool possible=true;
    for(int i=minR;i<=maxR;i++)
    {
        for(int j=minC;j<=maxC;j++)
        {
            if(s[i][j]=='.')
            {
                possible=false;
                break;
            }
        }
        if(!possible) break;
    }

    if(possible)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}