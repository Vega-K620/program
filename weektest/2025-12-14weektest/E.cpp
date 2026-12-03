#include<bits/stdc++.h>
using namespace std;

int sum[100005], a[100005], res[100005];
int n, k;
long long ans = 0;
/*
这个题算得上是前缀和的一个应用
这里想要知道一个区间是否为k的倍数，需要对每一个前缀和区间进行计数 
这个理论就是对于一个区间[l, r],
(sum[i]-sum[j])%k=0，那么有sum[i]%k-sum[j]%k=0，可以推导出
sum[r] % k 和 sum[l-1] % k 的余数如果相等
那么sum[r] - sum[l-1]的差值必然是k的倍数 
这样就可以理解ans += res[sum[i]]的含义了
res[sum[i]]想要可以被ans+=需要满足后面的前缀和%k之后
获得了同样的一个结果，因为每次的res[sum[i]]的结果都会++，统计
不同的res[sum[i]的出现次数，一旦后面这个结果触发了
ans += res[sum[i]]这个条件，那么就代表出现了至少一个区间[l,r]
使得满足题目的条件是k的倍数 
最后的结果还需要加上res[0],这里指的是某个数是k的倍数，ans存放的是至少有两个数的区间。
*/
int main()
{
    cin >> n >> k;
    for (int i = 1; i <= n; ++ i)
    {
        cin >> a[i];
        sum[i] = (sum[i - 1] + a[i]) % k;
        // cout << "sum[i]:" << sum[i] << endl;
        ans += res[sum[i]];
        res[sum[i]] ++;
    }
    cout << ans + res[0] << endl;
    return 0;
}