#include <bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#include "debug.h"
#else
#define dbg(...)
#endif

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) int((x).size())



class Solution {
public:
    long long appealSum(string s) {
        int n=s.length();
        vector<int>mp(26,-1);
        ll sum=0;
        for(int i=0;i<n;i++){
           int lastIdx=mp[s[i]-'a'];
           sum+=1ll*(i-lastIdx)*(n-i);
           mp[s[i]-'a']=i;
        }
        return sum;
    }
};


void solve() {
    string str;
    cin>>str;
    
    Solution *sln=new Solution();
    ll ans=sln->appealSum(str);
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
