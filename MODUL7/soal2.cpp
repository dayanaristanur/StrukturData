
#include <iostream>
#include "stack_modul7.h"
using namespace std;

void pushAscending(Stack &S, int X) {
    if (S.Top == 20) {
        cout << "Stack penuh!" << endl;
        return;
    }

    int i = S.Top - 1;

    while (i >= 0 && S.info[i] > X) {
        S.info[i + 1] = S.info[i];
        i--;
    }

    S.info[i + 1] = X;
    S.Top++;
}

int main() {
    cout << "Hello world!" << endl;

    Stack S;
    createStack(S);

    pushAscending(S, 3);
    pushAscending(S, 4);
    pushAscending(S, 8);
    pushAscending(S, 2);
    pushAscending(S, 3);
    pushAscending(S, 9);

    printInfo(S);

    cout << "balik stack" << endl;
    balikStack(S);
    printInfo(S);

    return 0;
}
