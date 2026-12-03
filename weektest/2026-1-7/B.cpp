#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using namespace std;

void getout() 
{
    string num;
    int m;
    cin>>num>>m;

    string res = "";
    int n = num.length();//输入原长度
    int keep = n - m; //最终要保留字符数量

    for (char c:num)//用这个遍历感觉方便点
    {
        //结果不为空且还能再删且当前字符比结果末尾的大
        while (!res.empty()&&m>0&&res.back()<c)
        {
            res.pop_back();
            m--;
        }
        res.push_back(c);
    }

    //如果还没删直接截掉
    res=res.substr(0,keep);
    cout<<res<<"\n";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(NULL);
    int t;
    cin>>t;
    for(int i=0;i<t;i++) 
    {
        getout();
    }
    return 0;
}