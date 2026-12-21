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
    private:
        bool helper(int i,int j,string &s1, string &s2, int diff,int m,int n,vector<vector<vector<int>>>&memo){
            if(i==m && j==n){
                return (diff==0);
            }

            if(memo[i][j][diff+1000]!=-1){
                return memo[i][j][diff+1000];
            }
            
            if(i<m && isdigit(s1[i])){
                int num=0;
                int k=i;
                while(k<m && isdigit(s1[k])){
                    num=num*10+(s1[k]-'0');
                    k+=1;
                    if(helper(k,j,s1,s2,diff-num,m,n,memo)){
                        return memo[i][j][diff+1000]=true;
                    }
                }
            }

            else if(j<n && isdigit(s2[j])){
                int num=0;
                int k=j;
                while(k<n && isdigit(s2[k])){
                    num=num*10+(s2[k]-'0');
                    k+=1;
                    if(helper(i,k,s1,s2,diff+num,m,n,memo)){
                        return memo[i][j][diff+1000]=true;
                    }
                }
            }

            else if(diff==0){
                if(i<m && j<n && s1[i]==s2[j]){
                    return memo[i][j][diff+1000]=helper(i+1,j+1,s1,s2,diff,m,n,memo);
                }
            }

            else if(diff<0){
                if(j<n){
                    return memo[i][j][diff+1000]=helper(i,j+1,s1,s2,diff+1,m,n,memo);
                }
            }

            else if(diff>0){
                if(i<m){
                    return memo[i][j][diff+1000]=helper(i+1,j,s1,s2,diff-1,m,n,memo);
                }
            }
            return memo[i][j][diff+1000]=false;
        }
public:
    bool possiblyEquals(string s1, string s2) {
       int m=s1.length();
       int n=s2.length();
       vector<vector<vector<int>>>memo(m+1,vector<vector<int>>(n+1,vector<int>(2000,-1)));
       return helper(0,0,s1,s2,0,m,n,memo);
    }
};

void solve() {
    Solution *sol = new Solution();
    string s1,s2;
    cin>>s1>>s2;
    bool ans=sol->possiblyEquals(s1,s2);
    cout<<boolalpha<<ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
   // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
