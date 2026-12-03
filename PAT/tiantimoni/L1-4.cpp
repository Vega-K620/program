#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    vector<string> str;
    string temp;
    while(1)
    {
        getline(cin,temp);
        if(temp=="#")
        break;
        str.push_back(temp);
    }
    for(auto i:str)
    cout<<i<<"\n";
    return 0;
}