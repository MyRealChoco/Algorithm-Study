import java.io.*;
import java.util.*;

/*
    problem : boj 4272 (Ferry Loading IV)
    solved by : minwoo0629a
*/

class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static StringTokenizer st;
    static StringBuilder sb = new StringBuilder();

    static long c, l, m;
    static ArrayDeque<Integer> q_l = new ArrayDeque<>();
    static ArrayDeque<Integer> q_r = new ArrayDeque<>();

    static void solve() throws IOException {
        c = Long.parseLong(br.readLine().trim());

        int len, re, cur;
        String d;
        while (c-- > 0) {
            re = 0;

            st = new StringTokenizer(br.readLine());
            l = Long.parseLong(st.nextToken());
            m = Long.parseLong(st.nextToken());
            l *= 100;

            for (int i=0; i<m; i++) {
                st = new StringTokenizer(br.readLine());
                len = Integer.parseInt(st.nextToken());
                d = st.nextToken();

                if (d.equals("left")) q_l.offer(len);
                else q_r.offer(len);
            }

            while (!q_l.isEmpty() || !q_r.isEmpty()) {
                cur = 0;
                if (re % 2 == 1) {
                    while (!q_r.isEmpty() && cur + q_r.peek() <= l) {
                        cur += q_r.poll();
                    }
                } else {
                    while (!q_l.isEmpty() && cur + q_l.peek() <= l) {
                        cur += q_l.poll();
                    }
                }
                re++;
            }

            sb.append(re).append('\n');
        }
    }

    public static void main(String[] args) throws IOException {
        solve();
        System.out.print(sb);
    }
}