#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    string num_s;
    cin>>num_s;
    queue<short> num_queue;
    int len=num_s.size();
    for(int i=0;i<len;i++)
    num_queue.push(num_s[i]-'0');
    stack<short> num_stack;
    while(!num_queue.empty())
    {
        num_stack.push(num_queue.front());
        num_queue.pop();
        if(!num_queue.empty())
        {
            num_queue.push(num_queue.front());
            num_queue.pop();
        }

    }
    stack<short> outnum;
    for(int i=0;i<7;i++)
    {
        outnum.push(num_stack.top());
        num_stack.pop();
    }
    for(int i=0;i<7;i++)
    {
        cout<<outnum.top();
        outnum.pop();
    }
    return 0;
}