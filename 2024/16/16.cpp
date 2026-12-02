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
#define pip pair<int, pii>
#define plcp pair<llong, pair<char, pii> >
#define f first
#define s second

const unsigned llong MAXN = 1e5+10, INF = LLONG_MAX;

ifstream input;
string pthInput = "input.txt";

int linCnt, colCnt;

unsigned llong ans = INF;
llong totalTurnCnt = INF;
vector<string> mapa;
vvi mark;
vector<vector<llong> > dist;

int dI[]    = {1, 0, -1, 0};
int dJ[]    = {0, 1, 0, -1};
char ors[]  = {'S', 'L', 'N', 'O'};

bool cmpPii(pii a, pii b){
    return a.f == b.f && a.s == b.s;
}

bool checkPos(pii pos){
    return  mapa[pos.f][pos.s] != '#';
}

void dijkstra(pii S, pii E){
    dist[S.f][S.s] = 0;
    
    priority_queue<plcp, vector<plcp>, greater<plcp> > fila;

    fila.push({0, {'L', S}});

    while(fila.size()){

        auto [score, OrPos] = fila.top();
        fila.pop();

        char attOr = OrPos.f;
        pii pos = OrPos.s;

        if(cmpPii(pos, E)) break;

        if(mark[pos.f][pos.s]) continue;
        mark[pos.f][pos.s] = 1; 

        for(int k=0; k<4; k++){
            pii nxtPos = {pos.f + dI[k], pos.s + dJ[k]};
            char nxtOr = ors[k];

            if(!checkPos(nxtPos)) continue;   

            int incremento = 1;
            if(nxtOr != attOr){
                incremento += 1000;
            }

            if(dist[nxtPos.f][nxtPos.s] > dist[pos.f][pos.s] + incremento){
                dist[nxtPos.f][nxtPos.s] = dist[pos.f][pos.s] + incremento;
                score += incremento;

                fila.push({score, {nxtOr, nxtPos}});
            }
            
        }
    }

}

int main(){_

    input.open(pthInput);
    pii S, E;
    S = E = {-1, -1};

    string ln;
    int i = -1;

    while(input>>ln){
        i++;
        mapa.pb(ln);

        if(E.f != -1 && S.f != -1) continue;

        for(int j=0; j<ln.size(); j++){

            if(ln[j] == 'E' && E.f == -1){
                E.f = i; E.s = j;
                break;
            }

            if(ln[j] == 'S' && S.f == -1){
                S.f = i; S.s = j;
                break;
            }
        }
    }

    linCnt = mapa.size();
    colCnt = mapa[0].size();

    mark.resize(linCnt, vector<int>(colCnt, 0));
    dist.resize(linCnt, vector<llong>(colCnt, LLONG_MAX));

    dijkstra(S, E);

    ans = dist[E.f][E.s];

    cout<<ans<<"\n";

    ofstream out;
    out.open("out.txt");

    return 0;
}