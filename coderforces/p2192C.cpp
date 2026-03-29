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
int n,m,k,h;
int f[N],a[N],mn[N],mx[N];
/**
日期
题目链接 https://codeforces.com/problemset/problem/2192/C

*/

void solve(){
    cin>>n>>h>>k;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) f[i] = a[i]+f[i-1];
    mx[n+1] = 0;
    mn[0] = inf;
    for(int i=1;i<=n;i++) mn[i] = min(mn[i-1],a[i]);
    for(int i=n;i>=1;i--) mx[i] = max(mx[i+1],a[i]);
    
    int cnt = h/f[n];
    int ans = cnt*n;
    h = h%f[n];
    if (h == 0){
        ans += (cnt-1)*k;
        cout<<ans<<endl;
        return;
    }
    ans = ans + cnt*k;

    int l = 1, r = n;
    while(l<r){
        int mid = (l+r)/2;
        if (f[mid] >= h) r = mid;
        else if (f[mid] +mx[mid+1]-mn[mid] >= h) r = mid;
        else l = mid+1;
    }
    ans += l;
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
