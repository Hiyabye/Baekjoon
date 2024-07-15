#include <iostream>
#include <vector>
using namespace std;

int main(void) {
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];
    int st = 0, ed = 0, sum = 0;

    int cnt = 0;
    while(st <= ed && ed <= n) {
        if (sum > m) sum -= a[st++];
        else if (sum < m) sum += a[ed++];
        else {
            cnt++;
            sum -= a[st++];
        }
    }
    cout << cnt;
}