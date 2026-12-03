// #include<bits/stdc++.h>
// using namespace std;
// //拦截系统二选一选择距离近的，最后算最大的分别是多少，再计算代价
// int main()
// {
//     ios::sync_with_stdio(0);cin.tie(NULL);
//     int x1,x2,y1,y2;
//     cin>>x1>>y1>>x2>>y2;
//     int t;cin>>t;
//     int maxr1=0,maxr2=0;//开方可能损失精度直接存r的平方
//     for(int i=0;i<t;i++)
//     {
//         int x=0,y=0;
//         cin>>x>>y;
//         int len1=0,len2=0;
//         len1=pow((x-x1),2)+pow((y-y1),2);
//         len2=pow((x-x2),2)+pow((y-y2),2);
//         cout<<len1<<" "<<len2<<"\n";
//         if(len1<len2)//离1更近
//         {
//             maxr1=max(maxr1,len1);
//         }
//         else if(len1>len2)//离2更近
//         {
//             maxr2=max(maxr2,len2);
//         }
//         else//相同距离
//         {
//             if(maxr1>=maxr2)//看哪个范围更大选哪个
//             {
//                 maxr1=max(maxr1,len1);
//             }
//             else
//             {
//                 maxr2=max(maxr2,len2);
//             }
//         }
//     }
//     cout<<maxr1+maxr2;
//     return 0;
// }
#include<bits/stdc++.h>
//刚才贪得好像有点不对换个思路
using namespace std;
struct mat{
    int d1,d2;
};

bool cmp(mat a,mat b)
{
    return a.d1<b.d1;
}

int main()
{
    int x1,y1,x2,y2,t;
    cin>>x1>>y1>>x2>>y2>>t;

    vector<mat> a(t);
    for (int i=0;i<t;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i].d1=(x-x1)*(x-x1)+(y-y1)*(y-y1);
        a[i].d2=(x-x2)*(x-x2)+(y-y2)*(y-y2);
    }

    sort(a.begin(), a.end(), cmp);
    int ans = 2e9;
    int max_r2 = 0;
    ans = min(ans,a[t-1].d1);
    for (int i=t-1;i>=1;i--)
    {
        max_r2=max(max_r2,a[i].d2);  
        ans=min(ans,a[i-1].d1+max_r2);
    }
    max_r2=max(max_r2,a[0].d2);
    ans=min(ans,max_r2);
    cout<<ans<<endl;

    return 0;
}