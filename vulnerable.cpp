#include <iostream>
#include <cstdio>
#include <cstring>

using namespace std;

int main() {
    cout << "\n╔════════════════════════════════════════════════════════╗" << endl;
    cout << "║           UPDC DEFENSE NODE - TERMINAL 7739            ║" << endl;
    cout << "║        [QUANTUM NEXUS SECURE ACCESS POINT]             ║" << endl;
    cout << "╠════════════════════════════════════════════════════════╣" << endl;
    cout << "║ STATUS: Connection hijacked via Agent Jerry's splice   ║" << endl;
    cout << "║ WARNING: Legacy authentication system detected         ║" << endl;
    cout << "║ CAUTION: Memory protection protocols outdated          ║" << endl;
    cout << "╚════════════════════════════════════════════════════════╝" << endl;
    cout << "\n[Agent Jerry]: I've tapped into their defense grid." << endl;
    cout << "[Agent Jerry]: Their auth system is ancient - exploit it!\n" << endl;

    char password[10];
    int admin = 0;
    
    cout << "Enter password: ";
    scanf("%s", password);
    
    if (admin == 0x41424344) {
        cout << "NexusCTF{b@ffer_0verfl0w_m4st3r}\n";
    } else {
        cout << "Access denied. Admin = " << hex << admin << "\n";
    }
    
    return 0;
}