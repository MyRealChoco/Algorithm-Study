import java.io.*;
import java.util.*;

/*
    problem : boj 28361 (크리스마스)
    solved by : minwoo0629a
*/

class Main {
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static StringTokenizer st;
    static StringBuilder sb = new StringBuilder();

    static int n, cur=1;
    static int d[] = {2, 2, -1};

    static void solve() throws IOException {
        st = new StringTokenizer(br.readLine());
        n = Integer.parseInt(st.nextToken());
        sb.append(n).append('\n').append(1);

        if(n%3 == 0) {
            for(int i=0; i<n/3; i++) for(int j=0; j<3; j++) {
                cur += d[j];
                sb.append(' ').append((cur-1)%n + 1);
            }
        } else {
            sb.append(" 2 4 3");
            cur = 3;
            for(int i=0; i<(n-4)/3; i++) for(int j=0; j<3; j++) {
                cur += d[j];
                sb.append(' ').append(cur);
            }

            if(n%3 == 1) sb.append(" 1");
            else sb.append(' ').append(n).append(" 1");
        }
    }

    public static void main(String[] args) throws IOException {
        solve();
        System.out.println(sb);
    }
}
