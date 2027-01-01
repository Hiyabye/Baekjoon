#include <algorithm>
#include <iostream>
using namespace std;

void solve(void) {
  int a, b; cin >> a >> b;
  if (a > b) swap(a, b);

  if (a == 0 && b == 2) cout << "RA";
  else if (a == 1 && b == 2) cout << "AS";
  else cout << "SR";
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}
