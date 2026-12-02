#include <bits/stdc++.h>
using namespace std;
#define _ ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cerr<<#x<<" = "<<x<<"\n";
#define llong long long
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define vvi vector<vector<int> >
#define pb push_back
#define pii pair<int, int>
#define f first
#define s second

const unsigned llong MAXN = 1e5+10, INF = LLONG_MAX;

ifstream input;
string pthInput = "ex1.txt";

vector<string> mapa;

int main(){_

    input.open(pthInput);
    pii S, E;
    S = E = {-1, -1};

    string ln;
    int i = -1;

    while(input>>ln){
        i++;
        mapa.pb(ln);

        // if(E.f != -1 && S.f != -1) continue;

        // for(int j=0; j<ln.size(); j++){
        //     if(ln[j] == 'E' && E.f != -1){
        //         E.f = i; E.s = j;
        //         break;
        //     }

        //     if(ln[j] == 'S' && S.f != -1){
        //         S.f = i; S.s = j;
        //         break;
        //     }
        // }
    }

    dbg(i)
    dbg(mapa.size())

    return 0;
}