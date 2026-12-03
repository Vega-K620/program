#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<deque>
using namespace std;
int wayx[4]={-1,1,0,0},wayy[4]={0,0,-1,1};
char waychar[4]={'U','D','L','R'};
deque<pair<int,int>> snake;
deque<int> s_colors;
bool is_uturn(char l,char n){
if(l=='U'&&n=='D')return 1;
if(l=='D'&&n=='U')return 1;
if(l=='L'&&n=='R')return 1;
if(l=='R'&&n=='L')return 1;
return 0;
}
bool is_dangerous(int r,int c){
for(int i=0;i<(int)snake.size()-1;i++)
if(snake[i].first==r&&snake[i].second==c)return 1;
return 0;
}
string find_path(pair<int,int> st,char last_m,int tgt,int n,const vector<vector<int>>& grid,bool is_col){
struct Node{int r,c;string path;};
queue<Node> q;
q.push({st.first,st.second,""});
vector<vector<bool>> vis(n,vector<bool>(n,0));
vis[st.first][st.second]=1;
while(!q.empty()){
Node curr=q.front();q.pop();
if(is_col){
if(grid[curr.r][curr.c]==tgt)return curr.path;
}else{
if(tgt>=0&&tgt<(int)snake.size()&&curr.r==snake[tgt].first&&curr.c==snake[tgt].second)return curr.path;
}
for(int i=0;i<4;i++){
int nr=curr.r+wayx[i],nc=curr.c+wayy[i];
if(nr>=0&&nr<n&&nc>=0&&nc<n&&!vis[nr][nc]){
if(curr.path.empty()&&is_uturn(last_m,waychar[i]))continue;
if(is_col){
if(is_dangerous(nr,nc))continue;
}else{
bool hit=0;
for(int j=0;j<(int)snake.size()-1;j++){
if(j!=tgt&&snake[j].first==nr&&snake[j].second==nc){hit=1;break;}
}
if(hit)continue;
}
vis[nr][nc]=1;
q.push({nr,nc,curr.path+waychar[i]});
}
}
}
return "";
}
int main(){
ios::sync_with_stdio(0);cin.tie(0);
int n,m,c;
if(!(cin>>n>>m>>c))return 0;
vector<int> tgts(m);
for(int i=0;i<m;i++)cin>>tgts[i];
vector<vector<int>> grid(n,vector<int>(n));
for(int i=0;i<n;i++)for(int j=0;j<n;j++)cin>>grid[i][j];
for(int i=0;i<=4;i++){
snake.push_front({i,0});
s_colors.push_front(1);
}
char last_move=' ';
int k=5,turns=0;
auto update_k=[&](){
k=0;
while(k<(int)s_colors.size()&&k<m&&s_colors[k]==tgts[k])k++;
};
while(turns<100000){
update_k();
if(k==m)break;
pair<int,int> head=snake.front();
string path=find_path(head,last_move,tgts[k],n,grid,1);
if(path.empty()){
for(int any_c=1;any_c<=c;++any_c){
path=find_path(head,last_move,any_c,n,grid,1);
if(!path.empty())break;
}
}
int first_wrong=-1;
for(int i=0;i<(int)s_colors.size();i++){
if(i<m&&s_colors[i]!=tgts[i]){first_wrong=i;break;}
}
if(path.empty()&&first_wrong!=-1&&first_wrong>=2){
path=find_path(head,last_move,first_wrong-2,n,grid,0);
}
if(path.empty()){
for(int i=0;i<4;i++){
if(is_uturn(last_move,waychar[i]))continue;
int nr=head.first+wayx[i],nc=head.second+wayy[i];
if(nr>=0&&nr<n&&nc>=0&&nc<n&&!is_dangerous(nr,nc)){
path=waychar[i];break;
}
}
}
if(path.empty())break;
char move=path[0];
cout<<move<<"\n";
turns++;
int nr=head.first+(move=='U'?-1:move=='D'?1:0);
int nc=head.second+(move=='L'?-1:move=='R'?1:0);
deque<pair<int,int>> n_snake=snake;
n_snake.push_front({nr,nc});
n_snake.pop_back();
int eaten_c=grid[nr][nc];
if(eaten_c!=0){
n_snake=snake;
n_snake.push_front({nr,nc});
s_colors.push_back(eaten_c);
grid[nr][nc]=0;
}
int bite_h=-1;
for(int h=1;h<(int)n_snake.size()-1;h++){
if(n_snake[h].first==nr&&n_snake[h].second==nc){
bite_h=h;break;
}
}
if(bite_h!=-1){
for(int p=bite_h+1;p<(int)n_snake.size();p++)
grid[n_snake[p].first][n_snake[p].second]=s_colors[p];
n_snake.resize(bite_h+1);
s_colors.resize(bite_h+1);
}
snake=n_snake;
last_move=move;
}
return 0;
}