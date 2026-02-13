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
2026.02.13
题目链接
https://codeforces.com/problemset/problem/2190/A

题意: 有个 01 数组，两个人轮流操作，每次操作可以选一个必须含有0和1 的非递增子序列，然后重新按非递减排序放回原来的位置，不能操作者则输

思路：排序，如下
s 101000
t 000011
我们可以看到，将位置不同的i 拿出来就是一个非递减序列，操作一次之后一定能排好序
所以当s == t 时，先手输，否则先手赢

*/

void solve(){
    cin>>n;
    string s;
    cin>>s;
    string t = s;
    sort(t.begin(), t.end());
    if(s==t) {
        cout<<"Bob"<<endl;
        return;
    }
    else {
      cout<<"Alice"<<endl;
      vector<int> ans;
      for(int i=0;i<n;i++){
          if(s[i]!=t[i]) ans.pb(i+1);
      }
      cout<<ans.size()<<endl;
      for(int i=0;i<ans.size();i++){
          cout<<ans[i]<<" ";
      }
      cout<<endl;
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
