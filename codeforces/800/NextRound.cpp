#include <bits/stdc++.h>
using namespace std;

const int INF = INT_MAX;

int main() {
  int n, k;
  int contador = 0;
  cin >> n >> k;
  k--;

  int referencia = -INF;
  for (int i = 0; i < n; i++) {
    int nota;
    cin >> nota;

    if (i == k) referencia = nota;
    if (nota >= referencia && nota != 0) contador++;
  }  

  cout << contador;
  return 0;
}
