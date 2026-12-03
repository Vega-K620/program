#include<bits/stdc++.h>
using namespace std;
int box[10][10];
void solve()
{
    
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        cin>>box[i][j];
    }
    for(int j=0;j<9;j++)
    {
        bool check[10]={false};
        for(int i=0;i<9;i++)
        {
            if(check[box[i][j]])
            {
                cout<<0<<"\n";
                return;
            }
            else
            check[box[i][j]]=true;
        }
    }
    for(int j=0;j<9;j++)
    {
        bool check[10]={false};
        for(int i=0;i<9;i++)
        {
            if(check[box[j][i]])
            {
                cout<<0<<"\n";
                return;
            }
            else
            check[box[j][i]]=true;
        }
    }
    for(int i=0;i<9;i+=3)
    {
        for(int j=0;j<9;j+=3)
        {
            for(int k=0;k<3;k++)
            {
                bool check[10]={false};
                for(int l=0;l<3;l++)
                {
                    if(check[box[i+k][j+l]])
                    {
                        cout<<0<<"\n";
                        return;
                    }
                    else
                    check[box[i+k][j+l]]=true;
                }
            }
        }
    }
    cout<<1<<"\n";
    return;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        solve();
    }
    return 0;
}