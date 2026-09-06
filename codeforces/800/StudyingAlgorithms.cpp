#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, x;
  cin >> n >> x;

  vector<int> algorithms;
  for (int i = 0; i < n; i++) {
    int minutes = 0;
    cin >> minutes;
    algorithms.push_back(minutes);
  }

  sort(algorithms.begin(), algorithms.end());

  int cont = 0, i = 0;
  while (i < n && cont + algorithms[i] <= x) {
    cont += algorithms[i];
    i++;
  }

  cout << i << endl;

  return 0;
}
