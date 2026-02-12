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
int f[N],a[N],b[N];
pii p[N];

/**
2026.02.12
https://codeforces.com/problemset/problem/2187/A

*/

void solve(){
	cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i] = a[i];
    }
    sort(b+1, b+n+1);
    int k = 1e18;
    for(int i=1;i<=n;i++){
        if(a[i]!=b[i]){
            k = min(k,max(abs(a[i]-b[1]),abs(a[i]-b[n])));
        }
    }
    if(k==1e18) k = -1;
    cout<<k<<endl;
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
