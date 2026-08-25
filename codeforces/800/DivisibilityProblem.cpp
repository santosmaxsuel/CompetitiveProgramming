#include <bits/stdc++.h>
#define endl '\n';

using namespace std;
typedef long long ll;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  
  int t;
  cin >> t;

  for (int i = 0; i < t; i++) {
    ll a, b;
    cin >> a >> b;

    if (a % b == 0) {
      cout << 0 << endl;
      continue;
    }

    int resposta = b - (a % b);
    cout << resposta << endl;
  }

  return 0;
}
