#include <bits/stdc++.h>
#define endl '\n'

using namespace std;
typedef long long ll;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  
  int n, h;
  ll tam_total = 0;
  cin >> n >> h;

  for (int i = 0; i < n; i++) {
    int altura_pessoa;
    cin >> altura_pessoa;

    if (altura_pessoa <= h) tam_total++;
    else tam_total+=2;
  }

  cout << tam_total;

  return 0;
}
