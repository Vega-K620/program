#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) ((int)(x).size())

using ll=long long;
using pii=pair<int, int>;
using vi=vector<int>;

// g++ -O2 test.cpp -o ~/program/bin/index -DLOCAL && ~/program/bin/index
#ifdef LOCAL
    void _print(long long t) { cerr << t; }
    void _print(string t) { cerr << '"' << t << '"'; }
    void _print(char t) { cerr << "'" << t << "'"; }
    template <typename T, typename V>
    void _print(pair<T, V> p) { cerr << "(" << p.first << ", " << p.second << ")"; }
    template <typename T>
    void _print(vector<T> v) {
        cerr << "{ ";
        for (auto a : v) {
            _print(a);
            cerr << " ";
        }
        cerr << "}";
    }
    #define debug(x) cerr << #x <<" = "; _print(x); cerr << endl;
    #define debug2(x, y) cerr << #x <<"=" << x <<" | "#y <<"=" << y << endl;
#else
    #define debug(x)
    #define debug2(x, y)
#endif

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    int one=0,two=0;
    bool first=true,second=true;
    int cnt=0;
    for(int i=0;i<n;i+=2)
    {
        char temp0,temp1;
        if(cnt%2==0)
        {
            temp0='0';
            temp1='1';
        }
        else
        {
            temp0='1';
            temp1='0';
        }
        if(str[i]!='?'&&str[i]!=temp0)first=false;
        if(str[i]!='?'&&str[i]!=temp1)second=false;
        cnt++;
    }
    if(first)one++;
    if(second)one++;
    first=true;second=true;
    cnt=0;
    for(int i=1;i<n;i+=2)
    {
        char temp0,temp1;
        if(cnt%2==0)
        {
            temp0='0';
            temp1='1';
        }
        else
        {
            temp0='1';
            temp1='0';
        }
        if(str[i]!='?'&&str[i]!=temp0)first=false;
        if(str[i]!='?'&&str[i]!=temp1)second=false;
        cnt++;
    }
    if(first)two++;
    if(second)two++;
    cout<<(one*two)%998244353<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}