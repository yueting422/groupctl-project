#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main(int argc, char* argv[]) {
    if (argc >= 2 && string(argv[1]) == "status") {
        system("git status --short");
    } else if (argc >= 2 && string(argv[1]) == "sync") {
    cout << "SYNC: Fetching latest GitHub information..." << endl;
    int result = system("git fetch origin");
    if (result == 0) {
        cout << "SYNC: Fetch completed. No branches were merged." << endl;
    } else {
        cerr << "SYNC: Git fetch failed." << endl;
        return 1;
    }
    } else if (argc >= 2 && string(argv[1]) == "version") {
        cout << "groupctl version 1.0" << endl;
    } else if (argc >= 2 && string(argv[1]) == "help") {
        cout << "groupctl commands:" << endl;
        cout << "  status  - Show Git status" << endl;
        cout << "  sync    - Fetch latest GitHub information without merging" << endl;
        cout << "  version - Show version" << endl;
        cout << "  help    - Show available commands" << endl;
    } else {
        cout << "Hello, groupctl!" << endl;
    }
    return 0;
}