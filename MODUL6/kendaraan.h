
#ifndef KENDARAAN_H
#define KENDARAAN_H

#include <iostream>
#include <string>
using namespace std;

// Struktur data kendaraan
struct Kendaraan {
    string nopol;
    string warna;
    int thnBuat;
};

// Struktur elemen list
struct ElmList {
    Kendaraan info;
    ElmList* next;
    ElmList* prev;
};

// Struktur list
struct List {
    ElmList* first;
    ElmList* last;
};

// Fungsi dasar
void createList(List &L);
ElmList* alokasi(Kendaraan x);
void dealokasi(ElmList* &P);
void printInfo(List L);

// Fungsi menambahkan data
void insertLast(List &L, ElmList* P);

// Fungsi mencari data
ElmList* findElm(List L, string nopol);

// Fungsi menghapus data
void deleteFirst(List &L, ElmList* &P);
void deleteLast(List &L, ElmList* &P);
void deleteAfter(List &L, ElmList* Prec, ElmList* &P);

#endif
