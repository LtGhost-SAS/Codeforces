#include <iostream>
#include<algorithm>
using namespace std;
int main() {
    
        int t;
    cin >> t;
    
    while (t--) {
        string row[3];
        for (int i = 0; i < 3; i++) {
            cin >> row[i];
        }
        
        for (int i = 0; i < 3; i++) {
            if (row[i].find('?') != string::npos) {
                bool hasA = false, hasB = false, hasC = false;
                
                for (char c : row[i]) {
                    if (c == 'A') hasA = true;
                    if (c == 'B') hasB = true;
                    if (c == 'C') hasC = true;
                }
                
                if (!hasA) cout << "A\n";
                else if (!hasB) cout << "B\n";
                else cout << "C\n";
                break;
            }
        }
    }
}