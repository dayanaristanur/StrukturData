
#include "kendaraan.h"

// Membuat list kosong
void createList(List &L) {
    L.first = nullptr;
    L.last = nullptr;
}

// Membuat elemen baru
ElmList* alokasi(Kendaraan x) {
    ElmList* P = new ElmList;

    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;

    return P;
}

// Menghapus elemen dari memori
void dealokasi(ElmList* &P) {
    if (P != nullptr) {
        delete P;
        P = nullptr;
    }
}

// Menampilkan seluruh data
void printInfo(List L) {
    ElmList* P = L.first;

    if (P == nullptr) {
        cout << "Data kendaraan kosong." << endl;
    }

    while (P != nullptr) {
        cout << "Nomor Polisi : " << P->info.nopol << endl;
        cout << "Warna        : " << P->info.warna << endl;
        cout << "Tahun Buat   : " << P->info.thnBuat << endl;
        cout << "------------------------" << endl;

        P = P->next;
    }
}

// Menambahkan data di akhir list
void insertLast(List &L, ElmList* P) {
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

// Mencari kendaraan berdasarkan nomor polisi
ElmList* findElm(List L, string nopol) {
    ElmList* P = L.first;

    while (P != nullptr) {
        if (P->info.nopol == nopol) {
            return P;
        }

        P = P->next;
    }

    return nullptr;
}

// Menghapus elemen pertama
void deleteFirst(List &L, ElmList* &P) {
    P = nullptr;

    if (L.first != nullptr) {
        P = L.first;

        if (L.first == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.first = P->next;
            L.first->prev = nullptr;
        }

        P->next = nullptr;
        P->prev = nullptr;
    }
}

// Menghapus elemen terakhir
void deleteLast(List &L, ElmList* &P) {
    P = nullptr;

    if (L.last != nullptr) {
        P = L.last;

        if (L.first == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.last = P->prev;
            L.last->next = nullptr;
        }

        P->next = nullptr;
        P->prev = nullptr;
    }
}

// Menghapus elemen setelah Prec
void deleteAfter(List &L, ElmList* Prec, ElmList* &P) {
    P = nullptr;

    if (Prec != nullptr && Prec->next != nullptr) {
        P = Prec->next;

        if (P == L.last) {
            deleteLast(L, P);
        } else {
            Prec->next = P->next;
            P->next->prev = Prec;

            P->next = nullptr;
            P->prev = nullptr;
        }
    }
}
