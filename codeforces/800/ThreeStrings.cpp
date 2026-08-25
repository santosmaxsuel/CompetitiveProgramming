#include <bits/stdc++.h>
#include <ios>
#include <iostream>
#define endl '\n'

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  
  int t;
  cin >> t;

  while (t--) {
    string a, b, c;
    cin >> a >> b >> c;

    int tam = a.length();

    bool possivel = true;

    for (int i = 0; i < tam; i++) {
      if (a[i] != c[i] && b[i] != c[i]) {
        possivel = false;
        break;
      }
    }

    if (possivel) cout << "YES" << endl;
    else cout << "NO" << endl;
  }
  
  return 0;
}
