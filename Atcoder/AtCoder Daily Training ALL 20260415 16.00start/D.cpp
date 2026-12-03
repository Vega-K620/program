#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct k{
    int r,c,power;
};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int r,c;
    cin>>r>>c;
    vector<k> bomb;
    vector<vector<char>> excel(r,vector<char>(c));
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>excel[i][j];
            if(excel[i][j]>='0'&&excel[i][j]<='9')
            {
                bomb.push_back({i,j,(int)(excel[i][j]-'0')});
            }
        }
    }
    vector<vector<bool>> is_destroyed(r, vector<bool>(c, false));
    for(auto &b:bomb)
    {
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                if (abs(b.r-i)+abs(b.c-j)<=b.power)
                {
                    is_destroyed[i][j]=true;
                }
            }
        }
    }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(is_destroyed[i][j])
            cout<<'.';
            else
            cout<<excel[i][j];
        }
        cout<<'\n';
    }
    return 0;
}