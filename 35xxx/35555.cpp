#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve(void) {
  int n, q; cin >> n >> q;
  vector<int> v(n+1, 0);

  int ans = 0, cur = 0;
  while (q--) {
    int t, x; cin >> t >> x;
    if (t == 0) {
      if (v[x] == 3) cur--;
      v[x] = 0;
    } else if (v[x] != 3) {
      v[x] |= t;
      if (v[x] == 3) cur++;
    }
    ans = max(ans, cur);
  }
  cout << ans;
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}