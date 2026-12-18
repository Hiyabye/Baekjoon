#include <iostream>
#include <string>
using namespace std;

int pi[101010];

bool ok(int n, int k, const string &s, int l) {
  int st = 0, cnt = 1;
  for (int i = 1; i < n; i++) {
    int t = i - st, j = pi[t - 1];
    while (j && s[st + j] != s[i]) j = pi[j - 1];
    if (s[st + j] == s[i]) ++j;
    pi[t] = j;
    if (t + 1 - j > l) {
      st = i;
      if (++cnt > k) return false;
    }
  }
  return true;
}

void solve(void) {
  int n, k; cin >> n >> k;
  string s; cin >> s;

  int lo = 1, hi = n;
  while (lo < hi) {
    int mid = (lo + hi) / 2;
    if (ok(n, k, s, mid)) hi = mid;
    else lo = mid + 1;
  }
  cout << lo;
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}