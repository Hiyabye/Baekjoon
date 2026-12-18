#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
using namespace std;

struct Meeting {
  int s, e, p;
};

bool cmp(const Meeting &a, const Meeting &b) {
  return a.e < b.e;
}

int compress(vector<Meeting> &v) {
  map<int, int> mp;
  for (int i=0; i<v.size(); i++) {
    mp[v[i].s] = 1;
    mp[v[i].e] = 1;
  }

  int idx = 0;
  for (auto &[_, v] : mp) {
    v = idx++;
  }

  for (int i=0; i<v.size(); i++) {
    v[i].s = mp[v[i].s];
    v[i].e = mp[v[i].e];
  }
  return idx;
}

void solve(void) {
  int n; cin >> n;
  vector<Meeting> v(n);
  for (int i=0; i<n; i++) cin >> v[i].s >> v[i].e >> v[i].p;
  sort(v.begin(), v.end(), cmp);

  int m = compress(v);

  vector<long long> dp(m, 0);
  for (int i=1, j=0; i<m; i++) {
    dp[i] = dp[i - 1];
    while (j < n && v[j].e == i) {
      dp[i] = max(dp[i], dp[v[j].s] + v[j].p);
      j++;
    }
  }
  cout << dp.back();
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}