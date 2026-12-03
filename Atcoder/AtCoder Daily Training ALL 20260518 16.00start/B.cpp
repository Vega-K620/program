#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    set<string> ans;
    sort(s.begin(),s.end());
    do{
        ans.insert(s);
    }while(next_permutation(s.begin(),s.end()));
    cout<<(int)ans.size()<<"\n";
    return 0;
}