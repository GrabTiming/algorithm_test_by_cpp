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
2026.02.10
https://codeforces.com/problemset/problem/2193/E

题意：给出n个数，i从1到n，求i最少能由多少个数相乘得到，每个数可以重复使用
思路：从大到小暴力枚举就好
*/


void solve(){
	cin>>n;
    fill(f, f+n+1, N);
    for(int i=1;i<=n;i++){
        int x; 
        cin>>x;
        a[i] = x;
    }
    sort(a+1, a+n+1);
    reverse(a+1, a+n+1);
    for(int i=1;i<=n;i++){
        int x = a[i];
        if(f[x]==1) continue;
        f[x] = 1;
        if(x==1) continue;
        for(int j=x*2;j<=n;j+=x){
            f[j] = min(f[j], f[j/x]+1);
        }
    }
    for(int i=1;i<=n;i++){
        if(f[i]!=N) {
            cout<<f[i]<<" ";
        }
        else {
            cout<<-1<<" ";
        }
    }
    cout<<endl;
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
