import java.io.*;
import java.util.*;

/*
    problem : boj 25777 (Word Tree)
    solved by : minwoo0629a
*/

class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static StringTokenizer st;

    static int n, k, re;
    static int[] p;
    static char[][] s;

    static int findP(int v) {
        if (p[v] == v) return v;
        return p[v] = findP(p[v]);
    }

    static int len(char[] a, char[] b) {
        int r = 0;
        for (int i=0; i<k; i++) r += Math.abs(a[i] - b[i]);
        return r;
    }

    static void solve() throws IOException {
        st = new StringTokenizer(br.readLine());
        n = Integer.parseInt(st.nextToken());
        k = Integer.parseInt(st.nextToken());

        p = new int[n];
        for (int i=0; i<n; i++) p[i] = i;

        s = new char[n][];
        for (int i=0; i<n; i++) s[i] = br.readLine().trim().toCharArray();

        PriorityQueue<int[]> pq = new PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        for (int i=0; i<n-1; i++) {
            for (int j=i+1; j<n; j++) {
                pq.offer(new int[]{len(s[i], s[j]), i, j});
            }
        }

        int cnt = 0;
        while (cnt < n - 1 && !pq.isEmpty()) {
            int[] e = pq.poll();
            int l = e[0], a = e[1], b = e[2];

            if (findP(a) != findP(b)) {
                re = l;
                p[findP(b)] = findP(a);
                cnt++;
            }
        }
        System.out.print(re);
    }

    public static void main(String[] args) throws IOException {
        solve();
    }
}
