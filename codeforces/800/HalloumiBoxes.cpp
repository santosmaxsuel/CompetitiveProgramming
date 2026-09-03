#include <bits/stdc++.h>
#define PB push_back
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t, n, k, a;
  cin >> t;

  while (t--) {
    vector<int> s;
    cin >> n >> k;

    for (int i = 0; i < n; i++) {
      cin >> a;
      s.PB(a);
    }

    if (k > 1 || is_sorted(s.begin(), s.end())) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }

  return 0;
}
