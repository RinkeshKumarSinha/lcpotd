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
    int minDeletion(string s, int k) {
        map<int,int>freq;
        int dist=0;
        for(auto &it:s){
            if(freq.find(it-'0')==freq.end()){
               dist++;
               freq[it-'0']=1;
            }
            else freq[it-'0']++;
        }
        vector<int>count;
        for(auto &it:freq){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        int d=dist-k;
        if(d<=0)return 0;
        int sum=0;
        for(int i=0;i<d;i++){
            sum+=count[i];
        }
        return sum;
    }
};



void solve() {
    Solution *sln = new Solution();
    string str;
    int k;
    cin>>str>>k;
    cout<<sln->minDeletion(str, k)<<endl;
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
