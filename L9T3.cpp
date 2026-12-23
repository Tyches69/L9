#include <iostream>

using namespace std;

int main() {
    const int MAX_LEN = 256;
    char s[MAX_LEN];

    cin.getline(s, MAX_LEN);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '_') {
            s[i] = '-';
        }
    }

    cout << s << endl;

    return 0;
}