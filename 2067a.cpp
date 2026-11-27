#include <iostream>
using namespace std;

int main() {
    int t, x, y;
    cin >> t;
    while (t--) {
        cin >> x >> y;
        if (y == x + 1 || y <= x - 8) cout << "Yes\n";
        else cout << "No\n";
    }
    return 0;
}
