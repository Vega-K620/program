#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll C[40][40];
//这道题是二进制位运算，处理次数等于二进制长度加1出现的次数(特别的最左边的1只一次)
//算出C(i,j)组合出现的次数
void init()
{
    for(int i=0;i<40;i++)
    {
        C[i][0]=1;
        for (int j=1; j<=i;j++)
        {
            C[i][j]=C[i-1][j-1]+C[i-1][j];
        }
    }
}

void solve()
{
    ll n,k;
    cin>>n>>k;

    // 找到n是2的几次方
    int d=0;
    ll temp = n;
    while(temp>1)
    {
        temp>>=1;
        d++;
    }
    ll winnable=0;

    //单独判断a=n(即2^d)这一种情况
    //2^d的步数是d+1
    if(d+1<=k)winnable++;

    //统计1到n-1(即所有二进制长度L从1到d的数)
    for(int L=1;L<=d;L++)
    {
        //长度为L的数最高位固定是1剩下L-1个位置放j个1
        for (int j=0;j<=L-1;j++)
        {
            int steps;
            if(L==1)steps=1; //a=1 是特例，只需要1步
            else steps=L+j;    //步数公式：长度+额外1的个数

            if(steps<=k)
            {
                //如果步数没超过k，把这类数字的数量全加起来
                winnable += C[L-1][j];
            }
        }
    }

    //Bob赢的个数=总数n-Alice能赢的个数
    cout<<n-winnable<<"\n";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(NULL);
    init(); // 别忘了初始化杨辉三角
    int t;cin>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}