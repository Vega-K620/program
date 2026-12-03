#include<bits/stdc++.h>
using namespace std;

struct State {
    int cur_sum;
    int bad_count;
};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int Q;
    cin>>Q;

    vector<State> history;
    history.push_back({0,0}); 

    for (int i=0;i<Q;++i)
    {
        int type;
        cin>>type;

        if(type==1)
        {
            char c;
            cin>>c;
            State last=history.back();
            int next_sum=last.cur_sum+(c == '(' ? 1 : -1);
            int next_bad=last.bad_count+(next_sum < 0 ? 1 : 0);
            history.push_back({next_sum, next_bad});
        }
        else
        {
            history.pop_back();
        }
        State now = history.back();
        if (now.cur_sum== 0&&now.bad_count==0)
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<"No\n";
        }
    }
    return 0;
}