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
    int n,k;
    cin>>n>>k;
    string str;
    cin>>str;
    int a=0,b=0;
    for(int i=0;i<2*n;i++)
    {
        if(str[i]=='1')
        {
            if(str[(i+1)%(n*2)]=='0')
            {
                if((i+1)%2==0)
                {
                    b++;
                }
                else
                {
                    a++;
                }
            }
            else
            {
                if((i+1)%2==0)
                {
                    a++;
                }
                else
                {
                    b++;
                }
            }
        }
        else
        {
            continue;
        }
    }
    cout<<a<<" "<<b<<"\n";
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