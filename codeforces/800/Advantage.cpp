#include <algorithm>
#include <bits/stdc++.h>
#define fast_io ios_base::sync_with_stdio(0), cin.tie(0)
#define endl '\n'
using namespace std;

int main() {
  fast_io;

  int t, n;
  cin >> t;

  while (t--) {
    cin >> n;

    vector<int> strengths(n);
    for (auto &e : strengths)
      cin >> e;

    vector<int> copy_strengths = strengths;
    sort(copy_strengths.begin(), copy_strengths.end(), greater<int>());

    int maior = copy_strengths[0];

    vector<int> result(copy_strengths.size());
    for (int i = 0; i < n; i++) {
      if (strengths[i] != maior) {
        result[i] = strengths[i] - copy_strengths[0];
      } else {
        result[i] = strengths[i] - copy_strengths[1];
      }
    }

    for (auto value : result)
      cout << value << " ";

    cout << endl;
  }

  return 0;
}
