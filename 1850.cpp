#include <iostream>
using namespace std;

int main() {
    
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        int maxQuality = 0;
        int winner = 0;
        
        for (int i = 1; i <= n; i++) {
            int words, quality;
            cin >> words >> quality;
            
            if (words <= 10) {
                if (quality > maxQuality) {
                    maxQuality = quality;
                    winner = i;
                }
            }
        }
        
        cout << winner << "\n";
    }
    
    return 0;
}