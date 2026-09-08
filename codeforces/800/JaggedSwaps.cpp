#include <bits/stdc++.h>

#define endl '\n'
#define ll long long

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    ll n;
    cin >> n;
    ll arr[n];

    for (int i = 0; i < n; i++)
      cin >> arr[i];

    if (arr[0] == 1)
      cout << "YES" << endl;
    else
      cout << "NO" << endl;
  }

  return 0;
}
