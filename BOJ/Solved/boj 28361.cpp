#include <bits/stdc++.h>
#define ll long long
#define f(a, b) for(int a=0; a<b; a++)
using namespace std;

/*
    problem : boj 28361 (크리스마스)
    solved by : minwoo0629a
*/

int n, cur=1;
int d[3] = {2, 2, -1};

void solve() {
    cin >> n;
    cout << n << '\n' << 1;

    if(n%3 == 0) {
        f(i, n/3) f(j, 3) {
            cur += d[j];
            cout << ' ' << (cur-1)%n + 1;
        }
    } else {
        cout << " 2 4 3";
        cur = 3;
        f(i, (n-4)/3) f(j, 3) {
            cur += d[j];
            cout << ' ' << cur;
        }

        if(n%3 == 1) cout << " 1";
        else cout << ' ' << n << " 1";
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    solve();
    return 0;
}
