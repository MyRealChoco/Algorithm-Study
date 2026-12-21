#include <bits/stdc++.h>
#define ll long long
#define f(a, b) for(int a=0; a<b; a++)
using namespace std;

/*
    problem : boj 4677 (Oil Deposits)
    solved by : minwoo0629a
*/

int m, n;
int dx[8] = {1, 1, 1, 0, 0, -1, -1, -1};
int dy[8] = {1, 0, -1, 1, -1, 1, 0, -1};
queue<pair<int, int>> q;

void solve() {
    int re;
    char tmp;
    int map[100][100];
    bool visited[100][100];

    while(1) {
        re = 0;
        memset(map, 0, sizeof(int)*100*100);
        memset(visited, 0, sizeof(bool)*100*100);

        cin >> m >> n;
        if(!m ||!n) return;

        f(i, m) f(j, n) {
            cin >> tmp;
            if(tmp == '@') map[i][j] = 1;
        }

        f(i, m) f(j, n) {
            if(!visited[i][j]) {
                visited[i][j] = true;

                if(map[i][j]) {
                    re++;
                    q.emplace(j, i);

                    while(!q.empty()) {
                        auto[x, y] = q.front();
                        q.pop();
                        
                        f(k, 8) {
                            int xt = x + dx[k];
                            int yt = y + dy[k];

                            if(xt<0 || yt<0 || xt>=n || yt >=m) continue;
                            if(!visited[yt][xt] && map[yt][xt]) {
                                visited[yt][xt] = true;
                                q.emplace(xt, yt);
                            }
                        }
                    }
                    
                }
            }
        }
        cout << re << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    solve();
    return 0;
}