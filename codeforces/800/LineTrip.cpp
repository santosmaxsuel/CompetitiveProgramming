#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int casos, n, x;
  int pos, ant;
  int dist, maior;

  cin >> casos;

  while (casos--) {
    cin >> n >> x;

    ant = 0;
    maior = 0;

    while (n--) {
      cin >> pos;

      dist = pos - ant;
      ant = pos;

      if (dist > maior)
        maior = dist;
    }

    dist = (x - pos) * 2;

    if (dist > maior)
      cout << dist << endl;
    else
      cout << maior << endl;
  }

  return 0;
}
