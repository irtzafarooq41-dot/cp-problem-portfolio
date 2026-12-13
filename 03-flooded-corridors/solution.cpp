// Flooded Corridors - reference solution
// 0-1 BFS: entering a water cell costs 1, entering any other free cell
// costs 0. A deque keeps cells in order of current cost.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int R, C;
    if (!(cin >> R >> C)) return 0;
    vector<string> g(R);
    for (auto &row : g) cin >> row;
    int sr = -1, sc = -1, tr = -1, tc = -1;
    for (int r = 0; r < R; ++r)
        for (int c = 0; c < C; ++c) {
            if (g[r][c] == 'S') { sr = r; sc = c; }
            if (g[r][c] == 'T') { tr = r; tc = c; }
        }
    const int INF = 1e9;
    vector<vector<int>> dist(R, vector<int>(C, INF));
    deque<pair<int,int>> dq;
    dist[sr][sc] = 0;
    dq.emplace_front(sr, sc);
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    while (!dq.empty()) {
        auto [r, c] = dq.front(); dq.pop_front();
        for (int dir = 0; dir < 4; ++dir) {
            int nr = r + dr[dir], nc = c + dc[dir];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
            if (g[nr][nc] == '#') continue;
            int w = (g[nr][nc] == 'W') ? 1 : 0;
            if (dist[nr][nc] > dist[r][c] + w) {
                dist[nr][nc] = dist[r][c] + w;
                if (w == 0) dq.emplace_front(nr, nc);
                else dq.emplace_back(nr, nc);
            }
        }
    }
    int ans = dist[tr][tc];
    cout << (ans == INF ? -1 : ans) << '\n';
    return 0;
}
