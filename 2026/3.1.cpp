// tamanho da entrada:
// 140 x 141 => n ~ 1e4

#include <bits/stdc++.h>
using namespace std;
#define _ ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cerr<<#x<<" = "<<x<<"\n";
#define int long long
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define vi vector<int>
#define vvi vector<vi >
#define pb push_back
#define rs resize
#define pii pair<int, int>
#define f first
#define s second

const unsigned int MAXN = 1e3+10, INF = LLONG_MAX;

vector<string> mapa;

int32_t main(){_

    string ln;
    while(cin>>ln) {
        mapa.pb(ln);
    }

    uint8_t n_ln = mapa[0].length(), n_col = mapa.size();

    int ans = 0;
    for(int i=0; i<n_ln; i++) {
        for(int j=0; j<n_col; j++) {
            if(mapa[i][j] != '#') 
                continue;

            for(int cnt=1; i+cnt<n_ln && j+cnt<n_col; cnt++)
                ans += mapa[i][j+cnt] == '#' && mapa[i+cnt][j] == '#' && mapa[i+cnt][j+cnt] == '#';
        }
    }

    cout<<ans<<"\n";

    return 0;
}