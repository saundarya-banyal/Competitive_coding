#include <iostream>
#include <string>
#include <vector>
#include <map>
 
using namespace std;
 
typedef long long ll;
 
ll get_permutations(string s) {
    int n = s.length();
    ll fact[11];
    fact[0] = 1;
    for (int i = 1; i <= 10; i++) fact[i] = fact[i - 1] * i;
 
    map<char, int> freq;
    for (char c : s) freq[c]++;
 
    ll den = 1;
    for (auto const& [ch, count] : freq) {
        den *= fact[count];
    }
    return fact[n] / den;
}
 
void solve() {
    int n;
    string s;
    cin >> n >> s;
 
    string best_s = s;
    ll min_perms = -1;
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            string temp = s;
            temp[i] = s[j]; 
            
            ll current_perms = get_permutations(temp);
            if (min_perms == -1 || current_perms < min_perms) {
                min_perms = current_perms;
                best_s = temp;
            }
        }
    }
    cout << best_s << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}