#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using namespace std;
//八公里均价2.25元，如果能有八公里优先考虑八公里，如果剩下的不足8公里，和前面的8公里合并，试一试这个思路对不对
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    ll road;
    while(cin>>road)
    {
        if(road==0)
        break;
        else
        {
            if(road<=4)
            {
                printf("10\n");
            }
            else if(road<=8)
            {
                int ans=10+(road-4)*2;
                printf("%d\n",ans);
            }
            else if(road%8==0)
            {
                double ans=2.25*road;
                if(ans==ll(ans))//比较是否相同判断是否带有小数
                printf("%d\n",ll(ans));
                else
                printf("%.1f\n",ans);
            }
            else
            {
                if(road%8<=5)
                {
                    double ans=2.25*(road-road%8)+(road%8)*2.4;
                    if(ans==ll(ans))
                    printf("%d\n",ll(ans));
                    else
                    printf("%.1f\n",ans);
                }
                else
                {
                    double ans=2.25*(road-road%8)+10+(road%8-4)*2;
                    if(ans==ll(ans))
                    printf("%d\n",ll(ans));
                    else
                    printf("%.1f\n",ans);
                }
                
            }
        }
    }
    return 0;
}