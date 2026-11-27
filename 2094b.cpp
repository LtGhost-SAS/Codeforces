#include <iostream>
using namespace std;

int main() {
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, l, r;
        cin >> n >> l >> r;
        
        int left = max(l, r - n);
        int right = min(r, l + n);
        
        int cnt = 0;
        if (left <= right) {
            cnt = right - left + 1;
        }
        
        cout << cnt << "\n";
    }
    
    return 0;
}