#include <iostream>

using namespace std;

int main() {
    const int MAX_LEN = 256;
    char s[MAX_LEN];

    cin.getline(s, MAX_LEN);

    int count{ 0 };
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '_') {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}