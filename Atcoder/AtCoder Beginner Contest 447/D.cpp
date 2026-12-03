#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    string s;
    cin>>s;
    int len;
    len=s.size();
    vector<int> num_a;
    vector<int> num_b;
    vector<int> num_c;
    for(int i=0;i<len;i++)
    {
        if(s[i]=='A')
        num_a.push_back(i);
        if(s[i]=='B')
        num_b.push_back(i);
        if(s[i]=='C')
        num_c.push_back(i);
    }
    int ans=0;
    for(int a=0,b=0,c=0;a<num_a.size()&&b<num_b.size()&&c<num_c.size();)
    {
        if(num_a[a]<num_b[b]&&num_b[b]<num_c[c])
        {
            ans++;
            a++;
            b++;
            c++;
            continue;
        }
        else
        {
            if(num_b[b]<num_a[a])
            {
                b++;
                continue;
            }
            if(num_c[c]<num_b[b])
            {
                c++;
                continue;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}
//追加の解き方
#include<bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    cin >> S;
    
    int a=0,ab=0,abc=0;
    for(char c:S)
    {
        if(c=='A')
        {
            a++;
        }
        else if(c=='B')
        {
            if(a>0){a--;ab++;}
        }
        else if(c=='C')
        {
            if(ab>0){ab--;abc++;}
        }
    }
    cout<<abc<<endl;
    return 0;
}