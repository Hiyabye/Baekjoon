#include <iostream>
#include <map>
using namespace std;

void solve(void) {
  int n, k; cin >> n >> k;
  map<int, int> mp;
  while (n--) {
    int c; cin >> c;
    mp[c]++;
  }

  for (const auto &[a, b] : mp) {
    if (b % k != 0) {
      cout << a;
      return;
    }
  }
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}