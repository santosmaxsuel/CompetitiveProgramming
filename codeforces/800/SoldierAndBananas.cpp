#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, n, w;
    cin >> k >> n >> w;
    
    int total = (w * (w+1) / 2) * k - n;
    
    if (total < 0)
        cout << 0;
    else 
        cout << total;
    
    return 0;
}

