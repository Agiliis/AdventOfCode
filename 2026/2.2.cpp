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

int FSM['z']['z'];
string wypnts = "roygbvroygbvr";
int mark[MAXN]{};

inline void setup_FSM() {
    for(int idx_atual = 0; idx_atual < 6; idx_atual++) {
        int prox_lim = idx_atual+7;
        char st_atual = wypnts[idx_atual];

        for(int idx_prox = idx_atual+1; idx_prox < prox_lim; idx_prox++) {
            char st_prox = wypnts[idx_prox];
            
            FSM[st_atual][st_prox] = idx_prox - idx_atual;
        }
    }
}

int32_t main(){_
    
    setup_FSM();

    string ln; cin>>ln;
    char atual = 'r', prox;
    int sz = ln.length();

    int ans = 0;
    for(int i=0; i<sz; i++) {
        pii max_d = {-1, -1};

        for (int j=0; j<sz; j++) {
            if(mark[j]) continue;

            prox = ln[j];

            if(FSM[atual][prox] > max_d.s) max_d = {j, FSM[atual][prox]};
        }
        auto [j, d] = max_d;

        mark[j] = 1;
        prox = ln[j];

        ans += d;
        atual = prox;
    }

    cout<<ans<<"\n";


    return 0;
}