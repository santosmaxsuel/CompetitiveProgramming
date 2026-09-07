#include <bits/stdc++.h>

#define fast ios_base::sync_with_stdio(0), cin.tie(0)
#define endl '\n'

using namespace std;

int main() {
  fast;

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    if (n % 3 == 0)
      cout << "Second" << endl;
    else
      cout << "First" << endl;
  }

  return 0;
}
