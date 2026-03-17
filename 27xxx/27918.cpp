#include <iostream>
#include <vector>
using namespace std;

void solve(void) {
  int n; cin >> n;
  vector<char> v(n);
  for (int i=0; i<n; i++) cin >> v[i];

  int a = 0, b = 0;
  for (char c : v) {
    if (c == 'D') a++;
    else b++;
    if (a - b == 2 || b - a == 2) {
      cout << a << ":" << b;
      return;
    }
  }
  cout << a << ":" << b;
}

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}