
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
int f[N];
/**
2026.3.29
https://codeforces.com/problemset/problem/2195/D
题意

思路

*/

void validate(vector<int> ans){
    vector<int> sum(n+1);
    for(int i=1;i<=n;i++){
        int tmp = 0;
        for(int j=1;j<=n;j++){
            tmp += ans[j] * abs(j-i);
        }
        sum[i] = tmp;
    }
    for(int i=1;i<=n;i++){
        cout<<sum[i]<<" ";
    }
    cout<<endl;
}

int g(int x,vector<int> &a, vector<int> &ans){
    
    int sum = a[x];
    for(int i=2;i<n;i++){
        sum = sum - ans[i]*abs(i-x);
    }
    return sum;
}

void solve()
{
    cin>>n;
    vector<int> ans(n+1),a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];

    for(int i=2;i<n;i++){
        int F = (a[i+1]+a[i-1]-2*a[i])/2;
        ans[i] = F;
    }
    ans[1] = g(n,a,ans)/(n-1);
    ans[n] = g(1,a,ans)/(n-1);
    // validate(ans);
    for(int i=1;i<=n;i++) cout<<ans[i]<<" ";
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