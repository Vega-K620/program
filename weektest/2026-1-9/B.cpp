#include <bits/stdc++.h>
using namespace std;
struct Person {
    int time;
    int nation;
};
int cnt[100005]; //记录每个国籍在当前日期内的人数
queue<Person> q; //只维护24小时内的乘客，应为时间递增
int total = 0; //当前窗口内不同国籍的总数

int main() 
{
    ios::sync_with_stdio(0);cin.tie(0);

    int n;
    cin>>n;

    for (int i=0;i<n;i++)
    {
        int t,k;
        cin>>t>>k;
        for (int j=0;j<k;j++)
        {
            int x;
            cin>>x;
            if(cnt[x]==0)
            total++; //新出现的国籍
            cnt[x]++;
            q.push({t, x});
        }

        //弹出超过86400的
        while (!q.empty()&&q.front().time<=t-86400)
        {
            int out=q.front().nation;
            cnt[out]--;
            if (cnt[out]==0)
            total--;
            q.pop();
        }
        cout<<total<<"\n";
    }
    return 0;
}