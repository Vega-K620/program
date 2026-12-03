#include<bits/stdc++.h>
using namespace std;
struct Person{
    int x;
    char way;
};
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> x(n),y(n);
    for (int i=0;i<n;i++) cin>>x[i]>>y[i];
    string s;
    cin >> s;

    map<int,vector<Person>> groups;
    for (int i=0;i<n;i++)
    {
        groups[y[i]].push_back({x[i],s[i]});
    }
    for (auto& [y_val, people] : groups)
    {
        sort(people.begin(),people.end(),[](const Person&a, const Person&b)
        {
            return a.x < b.x;
        });
        bool foundR=false;
        for(const auto& p:people)
        {
            if(p.way=='R')
            {
                foundR=true;
            }
            else if(p.way=='L'&&foundR)
            {
                cout<<"Yes"<<"\n";
                return 0;
            }
        }
    }
    cout<<"No"<<"\n";
    return 0;
}