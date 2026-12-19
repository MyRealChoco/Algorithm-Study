#include <bits/stdc++.h>
#define ll long long
#define f(a, b) for(int a=0; a<b; a++)
using namespace std;

/*
    problem : boj 4272 (Ferry Loading IV)
    solved by : minwoo0629a
*/

ll c, l, m;
queue<int> q_l, q_r;

void solve() {
    cin >> c;

    int len, re, cur;
    string d;
    while(c--) {
        re = 0;
        cin >> l >> m;
        l *= 100;

        f(i, m) {
            cin >> len >> d;
            if(d == "left") q_l.emplace(len);
            else q_r.emplace(len);
        }

        while(q_l.size() || q_r.size()) {
            cur = 0;
            if(re%2) {
                while(q_r.size() && cur + q_r.front() <= l) {
                    cur += q_r.front();
                    q_r.pop();
                }
            } else {
                while(q_l.size() && cur + q_l.front() <= l) {
                    cur += q_l.front();
                    q_l.pop();
                }
            }

            re++;
        }

        cout << re << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    solve();
    return 0;
}