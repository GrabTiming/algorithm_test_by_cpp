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
int n,m,k,x;
int f[N],a[N],b[N],c[N];
/**
2026.02.12
https://codeforces.com/problemset/problem/2189/B


题意：青蛙 可以使用 n中跳跃，第i种跳跃可以调a[i]的距离，但在第b[i]的倍数次跳跃时会先回退C[i]再跳跃a[i]
问跳到位置x 最少需要回退几次
思路：
1. 先看看所有a[i]*(b[i]-1) 是不是>=x
2. 如果一定要回退，那么肯定要挑选 a[i]*b[i]-c[i] 为最大的那个，因为选什么都需要消耗一次回退，最优解肯定选跳得最远的

*/


void solve(){
	cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    int r = 0,mx = 0;
    for(int i=1;i<=n;i++){
        mx = max(mx, a[i]*b[i]-c[i]);
        r += a[i]*(b[i]-1);
    }
    if (mx<=0){
        cout<<-1<<endl;
        return;
    }
    if(r>=x){
        cout<<0<<endl;
        return;
    }
    int ans = (x-r+mx-1)/mx;
    cout<<ans<<endl;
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