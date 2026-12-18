#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

void solve(void) {
  int n, m; cin >> n >> m;
  vector<int> a(n+1, 0);
  for (int i=1; i<=n; i++) cin >> a[i];
  vector<vector<int>> p(n+1);
  for (int i=0; i<m; i++) {
    int u, v; cin >> u >> v;
    p[u].push_back(v);
    p[v].push_back(u);
  }

  int ans = 2e9;
  for (int i=1; i<=n; i++) {
    if (p[i].size() < 2) continue;
    vector<int> tmp;
    for (int j=0; j<p[i].size(); j++) {
      tmp.push_back(a[p[i][j]]);
    }
    sort(tmp.begin(), tmp.end());
    for (int i=0, j=tmp.size()-1; i<j;) {
      int sum = tmp[i] + tmp[j];
      ans = min(ans, abs(sum));
      if (sum < 0) i++;
      else j--;
    }
  }
  cout << ans;
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}