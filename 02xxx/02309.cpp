#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main(void) {
	vector<int> v(9);

	int sum = 0;
	for (int i = 0; i < 9; i++) {
		cin >> v[i];
		sum += v[i];
	}
	sort(v.begin(), v.end());

	sum -= 100;
	bool found = false;
	for (int i = 0; i < 9 && !found; i++) {
		for (int j = i + 1; j < 9; j++) {
			if (v[i] + v[j] == sum) {
				v.erase(v.begin() + j);
				v.erase(v.begin() + i);
				found = true;
				break;
			}
		}
	}

	for (int i = 0; i < 7; i++) {
		cout << v[i] << endl;
	}

}