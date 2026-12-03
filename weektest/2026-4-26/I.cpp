#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    string code;
    cin>>n>>code;
    for(int i=0;i<code.size();i++)
    {
        int num=code[i]-'a';
        num+=n;
        num%=26;
        code[i]=num+'a';
    }
    cout<<code<<"\n";
    return 0;
}