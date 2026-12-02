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
string pthInput = "input.txt";

int linCnt, colCnt;

llong ans = INF;
llong totalTurnCnt = INF;
vector<string> mapa;
vvi mark;

int dI[]    = {1, 0, -1, 0};
int dJ[]    = {0, 1, 0, -1};
char ors[]  = {'N', 'L', 'S', 'O'};

bool cmpPii(pii a, pii b){
    return a.f == b.f && a.s == b.s;
}

bool checkPos(pii pos){
    return  0 <= pos.f && pos.f < linCnt &&
            0 <= pos.s && pos.s < colCnt && 
            mapa[pos.f][pos.s] != '#';
}

void dfs(pii pos, pii E, char attOr, llong score, llong turnCnt){

    //dbg(pos.f) dbg(pos.s)

    if(turnCnt >= totalTurnCnt && score >= ans){
        return;
    }

    if(cmpPii(pos, E)){
        ans = min(ans, score);
        totalTurnCnt = min(totalTurnCnt, turnCnt);
        dbg(score)
        dbg(turnCnt)
        return;
    }

    for(int k=0; k<4; k++){
        pii nxtPos = {pos.f + dI[k], pos.s + dJ[k]};
        char nxtOr = ors[k];
        int turn = 0;

        if(!checkPos(nxtPos)) continue;

        if(mark[nxtPos.f][nxtPos.s]) continue;
        mark[nxtPos.f][nxtPos.s] = 1;    

        int incremento = 1;
        if(nxtOr != attOr){
            incremento += 1000;
            turn = 1;
        }

        dfs(nxtPos, E, nxtOr, score + incremento, turnCnt + turn);

        mark[nxtPos.f][nxtPos.s] = 0;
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

    dfs(S, E, 'L', 0, 0);

    cout<<ans<<"\n";
    cout<<totalTurnCnt<<"\n";

    return 0;
}