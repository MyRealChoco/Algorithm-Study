#include <bits/stdc++.h>
#define ll long long
#define f(a, b) for(int a=0; a<b; a++)
using namespace std;

/*
    problem : boj 25777 (Word Tree)
    solved by : minwoo0629a
*/

int n, k, re, p[1000];
char s[1000][21];
priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;

int findP(int v) {
    if(p[v] == v) return v;
    else return p[v] = findP(p[v]);
}

int len(char a[], char b[]) {
    int re = 0;
    f(i, k) re += abs(a[i] - b[i]);
    return re;
}

void solve() {
    cin >> n >> k;
    f(i, n) p[i] = i;
    
    f(i, n) cin >> s[i];
    f(i, n-1) for(int j=i+1; j<n; j++) {
        pq.emplace(len(s[i], s[j]), i, j);
    }

    int cnt = 0;
    while(cnt < n-1) {
        auto[l, a, b] = pq.top(); pq.pop();
        if(findP(a) != findP(b)) {
            re = l;
            p[findP(b)] = findP(a);
            cnt++;
        }
    }
    cout << re;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    solve();
    return 0;
}