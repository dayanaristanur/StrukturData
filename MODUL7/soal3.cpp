
#include <iostream>
#include "stack_modul7.h"
using namespace std;

void getInputStream(Stack &S) {
    cout << "Masukkan teks: ";

    char karakter;

    while (cin.get(karakter) && karakter != '\n') {
        if (S.Top == 20) {
            cout << "Stack penuh!" << endl;
            break;
        }

        push(S, static_cast<int>(karakter));
    }
}

void printKarakter(Stack S) {
    cout << "[TOP] ";

    for (int i = S.Top - 1; i >= 0; i--) {
        cout << static_cast<char>(S.info[i]);
    }

    cout << endl;
}

int main() {
    cout << "Hello world!" << endl;

    Stack S;
    createStack(S);

    getInputStream(S);
    printKarakter(S);

    cout << "balik stack" << endl;
    balikStack(S);
    printKarakter(S);

    return 0;
}
