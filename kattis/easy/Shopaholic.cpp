#include <bits/stdc++.h>
#define fast_io ios_base::sync_with_stdio(0), cin.tie(0)
#define endl '\n'
using namespace std;

int main() {
  fast_io;

  unsigned int t;
  cin >> t;

  vector<int> prices(t);
  for (auto &e : prices)
    cin >> e;

  sort(prices.begin(), prices.end(), greater<>());

  long long soma = 0;
  for (unsigned int i = 2; i < t; i += 3)
    soma += prices[i];

  cout << soma << endl;

  return 0;
}
