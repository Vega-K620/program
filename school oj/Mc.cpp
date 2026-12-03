#include<iostream>
using namespace std;
int main()
{
    int n,m,k;
    cin>>n>>m>>k;
    bool block[101][101];
    for(int i=0;i<100;i++)
    for(int j=0;j<100;j++)
    block[i][j]=0;
    for(int i=0;i<m;i++)
    {
        int x,y;
        cin>>x>>y;
        int xg,yg;
        for(int j=2;j>=-2;j--)
        {
            xg=x-j-1;yg=y-1;
            if(xg>=0&&yg>=0&&xg<100&&yg<100)
            {
                block[xg][yg]=1;
            }
        }
        for(int j=2;j>=-2;j--)
        {
            xg=x-1;yg=y-j-1;
            if(xg>=0&&yg>=0&&xg<100&&yg<100)
            {
                block[xg][yg]=1;
            }
        }
        xg=x-1-1;yg=y-1-1;
        if(xg>=0&&yg>=0&&xg<100&&yg<100)
        {
            block[xg][yg]=1;
        }
        xg=x-1-1;yg=y+1-1;
        if(xg>=0&&yg>=0&&xg<100&&yg<100)
        {
            block[xg][yg]=1;
        }
        xg=x+1-1;yg=y-1-1;
        if(xg>=0&&yg>=0&&xg<100&&yg<100)
        {
            block[xg][yg]=1;
        }
        xg=x+1-1;yg=y+1-1;
        if(xg>=0&&yg>=0&&xg<100&&yg<100)
        {
            block[xg][yg]=1;
        }
    }
    if(k!=0)
    {
        for(int i=0;i<k;i++)
        {
            int x,y;
            cin>>x>>y;
            int xg,yg;
            for(int j=-2;j<=2;j++)
            {
                for(int k=-2;k<=2;k++)
                {
                    xg=x+j-1;yg=y+k-1;
                    if(xg>=0&&yg>=0&&xg<100&&yg<100)
                    {
                        block[xg][yg]=1;
                    }
                }
            }
        }
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(block[i][j]==0)sum++;
        }
    }
    cout<<sum;
}