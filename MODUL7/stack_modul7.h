
#ifndef STACK_MODUL7_H
#define STACK_MODUL7_H

#include <iostream>
using namespace std;

typedef int infotype;

struct Stack {
    infotype info[20];
    int Top;
};

inline int isEmpty(Stack S) {
    if (S.Top == 0) {
        return 1;
    }
    return 0;
}

inline void createStack(Stack &S) {
    S.Top = 0;
}

inline void push(Stack &S, infotype X) {
    if (S.Top < 20) {
        S.info[S.Top] = X;
        S.Top++;
    } else {
        cout << "Stack penuh!" << endl;
    }
}

inline infotype pop(Stack &S) {
    if (isEmpty(S) == 0) {
        S.Top--;
        return S.info[S.Top];
    }

    cout << "Stack kosong!" << endl;
    return 0;
}

inline void printInfo(Stack S) {
    cout << "[TOP] ";

    for (int i = S.Top - 1; i >= 0; i--) {
        cout << S.info[i] << " ";
    }

    cout << endl;
}

inline void balikStack(Stack &S) {
    Stack bantuan;
    createStack(bantuan);

    while (isEmpty(S) == 0) {
        push(bantuan, pop(S));
    }

    S = bantuan;
}

#endif
