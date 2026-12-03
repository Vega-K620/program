#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
	int l,r;
	vector<int> num;
};

bool cmp(const book a,const book b)
{
	return a.l<b.l;
}

void solve()
{
	int n,m;
	cin>>n>>m;
	vector<book> query(m);
	for(int i=0;i<m;i++)
	{
		cin>>query[i].l>>query[i].r;
		for(int j=0;j<query[i].r-query[i].l+1;j++)
		{
			int temp;
			cin>>temp;
			query[i].num.push_back(temp);
		}
	}
	// sort(query.begin(),query.end(),cmp);
	vector<vector<int>> gf(n+1);
	vector<int> in_num(n+1,0);
	vector<int> ans(n+1,-1);
	priority_queue<int> que;
	set<pair<int,int>> memo;
	for(int i=0;i<m;i++)
	{
        for(int j=1;j<query[i].r-query[i].l+1;j++)
		{
			if(memo.count({query[i].num[j],query[i].num[j-1]})!=0)continue;
			memo.insert({query[i].num[j],query[i].num[j-1]});
			gf[query[i].num[j]].push_back(query[i].num[j-1]);
			in_num[query[i].num[j-1]]++;
		}
	}
    int cnt=0,now=n;
	for(int j=1;j<=n;j++)
	{
		if(in_num[j]==0)
		{
			que.push(j);
		}
	}
	while(!que.empty())
	{
		cnt++;
		int tmp=que.top();
		que.pop();
		for(auto p:gf[tmp])
		{
			in_num[p]--;
			if(in_num[p]==0)que.push(p);
		}
		if(ans[tmp]==-1)
		{
			ans[tmp]=now;
			now--;
		}
	}
//	cout<<"r:"<<r;
//	cout<<"l:"<<l;
//	cout<<"cnt:"<<cnt<<"\n";
	if(n!=cnt)
	{
		cout<<-1<<"\n";
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(ans[i]==-1)cout<<i;
		else cout<<ans[i];
		if(i!=n)cout<<' ';
	}
	cout<<"\n";
}

signed main()
{
	cin.tie(NULL)->sync_with_stdio(NULL);
	int t=1;
	cin>>t;
	while(t--)
	{
		solve();
	}
}
