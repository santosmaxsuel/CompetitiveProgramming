#include <bits/stdc++.h>
#define endl '\n'
#define fast_io ios_base::sync_with_stdio(0), cin.tie(0)
#define REP(i, a, b) for (int i = a; i < b; i++)
typedef long long ll;
using namespace std;

int main() {
  fast_io;

  int t;
  cin >> t;

  while (t--) {
    ll n;
    cin >> n;

    ll a[n];
    REP(i, 0, n) { cin >> a[i]; }

    map<ll, ll> frequency;

    REP(i, 0, n) { frequency[a[i]]++; }

    if (frequency.size() >= 3)
      cout << "NO" << endl;
    else {
      ll freq_1 = frequency.begin()->second;
      ll freq_2 = frequency.rbegin()->second;

      if (freq_1 == freq_2)
        cout << "YES" << endl;
      else if (n % 2 == 1 && abs(freq_1 - freq_2) == 1)
        cout << "YES" << endl;
      else
        cout << "NO" << endl;
    }
  }

  return 0;
}
