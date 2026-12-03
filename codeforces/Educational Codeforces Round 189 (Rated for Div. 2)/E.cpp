#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//距离的平房
ll distSq(ll x1,ll y1,ll x2,ll y2)
{
    return (x1-x2)*(x1-x2)+(y1-y2)*(y1-y2);
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    ll n,r;
    cin>>n>>r;
//计算安全距离
    double dy=1.73205081*r+1.0;
    double dx=2.0*r+1.0;

    set<pair<ll,ll>> ans;
    for(int i=0;i<n;i++)//用错位密铺的方式
    {
        ll px,py;
        cin>>px>>py;
        ll row=(ll)round(py/dy);//最近的纵号数
        double x=(abs(row)%2==1)?(dx/2.0):0.0;//最近的横号数，注意排数是否需要错位
        ll cx=(ll)round(round((px-x)/dx)*dx+x);//计算对应坐标
        ll cy=(ll)round(row*dy);
        if(distSq(px,py,cx,cy)<=r*r)//半径在点内就可以使用
        {
            ans.insert({cx,cy});
        }
    }
    cout<<ans.size()<<"\n";
    for(auto temp:ans)
    {
        cout<<temp.first<<" "<<temp.second<<"\n";
    }

    return 0;
}