#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, count = 0;
    cin >> n;
    
    int temperatures[n];
    
    for (int i = 0; i < n; i++) {
        cin >> temperatures[i];    
    }
    
    
    for (int i = 0; i < n; i++) {
        if (temperatures[i] < 0) count++;    
    }
    
    
    cout << count;
    
    return 0;
}
