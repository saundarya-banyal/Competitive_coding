#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    if (!(cin >> n)) return;
 
    if (n < 5) {
        cout << -1 << "\n";
        return;
    }
 
    for (int i = 1; i <= n; i += 2) {
        if (i != 5) {
            cout << i << " ";
        }
    }
 
    cout << "5 4 ";
 
    bool first_even = true;
    for (int i = 2; i <= n; i += 2) {
        if (i != 4) {
            if (!first_even) cout << " ";
            cout << i;
            first_even = false;
        }
    }
    cout << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}