#include<iostream>
#include<vector>
using namespace std;

int erfen_s(vector<int> k,int xy)
{
    int len=k.size();
    if(xy<k[0])
    return 0;
    else if(xy>k[len-1])
    return len;
    else
    {
        int l=0,r=len-1;
        while(l<=r)
        {
            int m=l+(r-l)>>1;
            if(k[m]<=xy)
            {
                return m;
            }
            else
            {
                r=m-1;
            }
        }
    }
    return -1;
}

int main()
{
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n,m,x,y;
        cin>>n>>m>>x>>y;
        vector<int> k_n(n);
        vector<int> k_m(m);
        for(int j=0;j<n;j++)
        cin>>k_n[j];
        for(int j=0;j<m;j++)
        cin>>k_m[j];
        int num_y=erfen_s(k_n,y);
        int num_x=erfen_s(k_m,x);
        cout<<num_x+num_y<<"\n";
    }
    return 0;
}