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

const unsigned int MAXN = 1e5+10, INF = LLONG_MAX;

vector<pii> freq(MAXN, {0,0});

int32_t main(){_

    int num;
    while (cin >> num) {
        freq[num].f = num;
        freq[num].s++;
    }

    sort(all(freq), [](pii a, pii b) {return a.s > b.s;});

    int ans = 1;
    
    // mudanca
    int lim=0;
    while (freq[lim].s) lim++;

    for (/*mudanca*/int i = lim-3; i<lim; i++) 
        ans *= freq[i].f;

    cout<<ans<<"\n";

    return 0;
}