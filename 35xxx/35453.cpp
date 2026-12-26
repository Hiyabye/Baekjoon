#include <iostream>
#include <string>
using namespace std;

void solve(void) {
  int n; cin >> n;
  string a, b;
  if (n == 1) cin >> a;
  else cin >> a >> b;

  int x = a.length();
  if (n == 2) x *= b.length();
  switch (x) {
    case 232: cout << 2017; break;
    case 88: cout << 2018; break;
    case 754: cout << 2019; break;
    case 29: cout << 2020; break;
    case 28: cout << 2021; break;
    case 1015: cout << 2022; break;
    case 1295: cout << 2023; break;
    case 1073: cout << 2024; break;
    case 348: cout << 2025; break;
    default: cout << "Goodbye, ChAOS!"; break;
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