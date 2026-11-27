#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while(t--) {
        int n;
        cin >> n;
        
        string s;
        cin >> s;
        
        int x = 0, y = 0;
        bool found = false;
        
        for(int i = 0; i < n; i++) {
            if(s[i] == 'L') x--;
            else if(s[i] == 'R') x++;
            else if(s[i] == 'U') y++;
            else if(s[i] == 'D') y--;
            
            // Check if we reached candy shop at (1, 1)
            if(x == 1 && y == 1) {
                found = true;
                break;
            }
        }
        
        if(found) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0;
}