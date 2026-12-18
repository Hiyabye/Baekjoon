#include <iostream>
#include <vector>
using namespace std;

int dx[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
int dy[8] = {0, 1, 1, 1, 0, -1, -1, -1};

struct Color {
  int r, g, b;
};

inline bool same(const Color &a, const Color &b) {
  return a.r == b.r && a.g == b.g && a.b == b.b;
}

inline void dfs(int n, int m, const vector<vector<Color>> &v, vector<vector<bool>> &p, int x, int y) {
  p[x][y] = true;
  for (int i=0; i<8; i++) {
    int nx = x + dx[i], ny = y + dy[i];
    if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
    if (p[nx][ny]) continue;
    if (!same(v[x][y], v[nx][ny])) continue;
    dfs(n, m, v, p, nx, ny);
  }
}

void solve(void) {
  int n, m; cin >> n >> m;
  vector<vector<Color>> v(n, vector<Color>(m));
  for (int i=0; i<n; i++) for (int j=0; j<m; j++) {
    cin >> v[i][j].r >> v[i][j].g >> v[i][j].b;
  }

  int ans = 0;
  vector<vector<bool>> p(n, vector<bool>(m, false));
  for (int i=0; i<n; i++) for (int j=0; j<m; j++) {
    if (p[i][j]) continue;
    dfs(n, m, v, p, i, j);
    ans++;
  }
  cout << ans;
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}