#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;
  vector<int> x(n), y(n);

  for (int &t : x)
    cin >> t;
  for (int &t : y)
    cin >> t;

  int max_square = INT_MIN;
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      int dx = x[i] - x[j];
      int dy = y[i] - y[j];
      int square = (dx * dx) + (dy * dy);
      max_square = max(max_square, square);
    }
  }

  cout << max_square << endl;

  return 0;
}
