#include <bits/stdc++.h>
#include <iostream>
#define endl '\n'

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    string s;
    cin >> s;

    bool sequence_of_3 = false;
    int empty_cells = 0;

    for (int i = 0; i < n; i++) {
      if (s[i] == '.' && i + 1 < n && s[i + 1] == '.' && i + 2 < n &&
          s[i + 2] == '.') {
        sequence_of_3 = true;
        break;
      }
      if (s[i] == '.') {
        empty_cells++;
      }
    }

    if (sequence_of_3) {
      cout << 2 << endl;
    } else {
      cout << empty_cells << endl;
    }
  }

  return 0;
}
