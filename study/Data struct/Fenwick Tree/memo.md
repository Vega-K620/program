# Fenwick Tree
功能：实现区间维护区间查询，一般维护的是加乘等可差分的操作。

注意：树状数组需要存在从1开始的数组里面

使用技巧：lowbit
快速计算lowbit的方法：i的lowbit=i&-i
原理：-i在二进制上是i的所有位置取反，然后加1，会导致i除了最右边的1不变其余的位置全为反，这样按位与出来就是lowbit

初始化方法：
创建树状数组时全为0
从1位置开始更新树状数组
分别在此位置加原数组的数值
# 一维树状数组
## 单点更新，区间查询
使用原数组构建树状数组
update：(在i处加v)
```cpp
void update(int i,int v)
{
    while(l<=n)
    {
        tree[i]+=v;
        i+=lowbit(i);
    }
}
sum：(求从1到i位置的和)
```cpp
int sum(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=tree[i];
        i-=lowbit(i);
    }
    return ans=0;
}
```
query：(求从l到r的区间和)
```cpp
int query(int l,int r)
{
    return sum(r)-sum(l-1);
}
```
## 区间更新，单点查询
使用差分数组构建树状数组
update：(在l到r增加v)
```cpp
void update(int l,int r,int v)
{
    while(l<=n)
    {
        tree[i]+=v;
        i+=lowbit(i);
    }
}
sum：(求从1到i位置的和)
```cpp
int sum(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=tree[i];
        i-=lowbit(i);
    }
    return ans=0;
}
```
query：(求从l到r的区间和)
```cpp
int query(int l,int r)
{
    return sum(r)-sum(l-1);
}
```
查询：
## 区间更新，区间查询
维护两个差分信息
1. 标准差分树状数组
2. (i-1)*Di的差分树状数组
# 二维树状数组
## 单点更新，区间查询

## 区间更新，区间查询
