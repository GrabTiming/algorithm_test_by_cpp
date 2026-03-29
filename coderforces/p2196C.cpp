#include <iostream>
#include <cstdio>
#include <iomanip>
#include <algorithm>
#include <cstring>
#include <vector>
#include <set>
#include <stack>
#include <map>
#include <queue>
#include <bits/stdc++.h>
#define endl '\n'
#define ll long long 
#define int ll
#define pb push_back
#define eb emplace_back 
#define pii pair<int,int>
#define fi first
#define se second 
using namespace std;
typedef unsigned long long ull;
const int N=1e6, M = 1e6, mod = 1e9+7, inf=1e18;
const double eps = 1e-15;
int n,m,k;
int f[N],a[N];
/**
2026.3.28
https://codeforces.com/problemset/problem/2196/A
题意
有两个数p,q 两个人轮流操作，可以对任意一个数-1，如果任意时刻 p/q=2/3 则Bob赢，反之Alice赢

思路
不会，看题解 https://codeforces.com/blog/entry/151052

*/

void solve()
{
    int p,q;
    cin>>p>>q;
    if(p >= q) {
        cout<<"Alice"<<endl;
        return;
    } 
    if(q-p <= min(p/2,q/3)){
        cout<<"Bob"<<endl;
    } else {
        cout<<"Alice"<<endl;
    }

}
signed main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) 
	{
		solve();
	}
	return 0;
} 
