#include <iostream>
#include <map>
#include <vector>
using namespace std;

void solve(void) {
  int n; cin >> n;
  vector<int> a(n);
  map<int, int> mp;
  for (int i=0; i<n; i++) {
    cin >> a[i];
    mp[a[i]] = 0;
  }

  for (int i=0; i<n; i++) {
    if (mp[a[i]] < 2) {
      cout << a[i] << " ";
      mp[a[i]]++;
    }
  }
  cout << "\n";
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t; cin >> t;
  while (t--) solve();
  return 0;
}