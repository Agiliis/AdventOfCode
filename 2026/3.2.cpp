// tamanho da entrada:
// 140 x 141 => n ~ 1e4

// ideia: criar máscaras quadradas de tam=N que circunscrevam quaisquer rotações de um quadrado de tam=N

#warning leva 2 segundos pra rodar na entrada -> tem mt pra melhorar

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

struct Quad {
    pii x1, x2,
        x3, x4;

    void set_x1(pii _x1) { x1 = x2 = x3 = x4 = _x1;}
    void set_tam(int tam) {
        auto [i, j] = x1;
        int _i = i + tam;
        int _j = j + tam;

        x1 = {i, j};    x2 = {i, _j};
        x3 = {_i, j};   x4 = {_i, _j};
    }
    void rot_antHor() {
        x1.f++;
        x2.s--;
        x3.s++;
        x4.f--;
    }
} quad;

vector<string> mapa;

bool find_quad() {
    auto [i1, j1] = quad.x1;
    auto [i2, j2] = quad.x2;
    auto [i3, j3] = quad.x3;
    auto [i4, j4] = quad.x4;

    return mapa[i1][j1] == '#' && mapa[i2][j2] == '#' && mapa[i3][j3] == '#' && mapa[i4][j4] == '#';
}

int32_t main(){_

    string ln;
    while(cin>>ln) {
        mapa.pb(ln);
    }

    uint8_t n_ln = mapa[0].length(), n_col = mapa.size();

    int ans = 0;
    for(int i=0; i<n_ln; i++) {
        for(int j=0; j<n_col; j++) {
            for(int cnt=1; i+cnt<n_ln && j+cnt<n_col; cnt++) {
                quad.set_x1({i, j});
                quad.set_tam(cnt);

                for(int rot=0; rot<cnt; rot++) {
                    ans += find_quad();                
                    quad.rot_antHor();
                }
            }
        }
    }

    cout<<ans<<"\n";

    return 0;
}