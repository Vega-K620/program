#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    string str_S,str_T;
    cin>>str_S>>str_T;
    if(str_S==str_T)
    cout<<0<<"\n";
    else
    {
        int ans=0;
        int len_S=str_S.size();
        int len_T=str_T.size();
        bool flag=true;
        for(int l=0,r=0;r<=len_T&&l<=len_S;)//「for」の内容はこの問題の最重要のこと
        {
            if(str_S[l]==str_T[r])
            {
                l++;
                r++;
                continue;
            }
            else
            {
                if(str_T[r]=='A')
                {
                    r++;
                    ans++;
                    continue;
                }
                else
                {
                    if(str_S[l]!='A')
                    {
                        flag=false;
                        break;
                    }
                    else
                    {
                        l++;
                        ans++;
                        continue;
                    }
                }
            }
        }
        if(flag)
        cout<<ans<<"\n";
        else
        cout<<-1<<"\n";
    }
    return 0;
}