#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, m;
    cin >> n >> m;

    string x, s;
    cin >> x >> s;

    int operations = 0;
    while (x.size() < s.size()) {
      x += x;
      operations++;
    }

    if (x.find(s) != string::npos) {
      cout << operations << endl;
      continue;
    }

    x += x;
    operations++;

    if (x.find(s) != string::npos)
      cout << operations << endl;
    else
      cout << -1 << endl;
  }

  return 0;
}
