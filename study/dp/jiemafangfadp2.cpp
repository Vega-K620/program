#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    int now=0,next=1,nextnext=0;
    for(int i=str.size()-1;i>=0;i--)
    {
        now=0;
        if(str[i]=='0')
        {
            nextnext=next;
            next=0;
            now=0;
            continue;
        }
        else if(str[i]=='*')
        {
            now=next*9;
            if(i+1<=str.size()-1)
            {
                if(str[i+1]>='0'&&str[i+1]<='6')
                {
                    now+=nextnext*2;
                }
                if(str[i+1]>='7'&&str[i+1]<='9')
                {
                    now+=nextnext;
                }
                if(str[i+1]=='*')
                {
                    now+=nextnext*15;
                }
            }
        }
        else
        {
            now=next;
            if(i+1<=str.size()-1)
            {
                if((str[i]=='1'&&str[i+1]!='*')||(str[i]=='2'&&str[i+1]>='0'&&str[i+1]<='6'))
                {
                    now+=nextnext;
                }
                if(str[i]=='1'&&str[i+1]=='*')
                {
                    now+=nextnext*9;
                }
                if(str[i]=='2'&&str[i+1]=='*')
                {
                    now+=nextnext*6;
                }
            }
        }
        now%=MOD;
        nextnext=next;
        next=now;
    }
    cout<<next<<"\n";
}