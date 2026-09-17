#include <bits/stdc++.h>
#define fast_io ios_base::sync_with_stdio(0), cin.tie(0)
#define endl '\n'
using namespace std;

int main() {
  fast_io;

  int l, p, q;
  cin >> l;
  cin >> p >> q;

  cout << (double)(p * l) / (q + p) << endl;

  return 0;
}
