#include <iostream>

using namespace std;

int main() {
    const int n{ 100 };
    char name[n];
    char ext[n];
    char fullName[n * 2 + 1];

    cin >> name >> ext;

    int k{ 0 };

    for (int i = 0; name[i] != '\0'; i++) {
        fullName[k] = name[i];
        k++;
    }

    fullName[k] = '.';
    k++;

    for (int i = 0; ext[i] != '\0'; i++) {
        fullName[k] = ext[i];
        k++;
    }

    fullName[k] = '\0';

    cout << fullName << endl;

    return 0;
}