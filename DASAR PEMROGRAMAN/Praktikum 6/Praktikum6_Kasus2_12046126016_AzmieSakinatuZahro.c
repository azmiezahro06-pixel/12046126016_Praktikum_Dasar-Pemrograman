/*
 * Program  : Praktikum 6 - Kasus 2 (Pencarian Data MAhasiswa)
 * Nama     : Azmie Sakinatu Zahro
 * NIM      : 12046126016
 * Kelas    : SI-A
 * Tanggal  : 02 Desember 2026
 * Deskripsi: Mencari salah satu NIm dari 10 NIM Mahasiswa
 */ 


#include <stdio.h>

int main() {
    int nim[10];
    int kunci, ketemu = 0, posisi = -1;
    int i;

    printf("===   PENCARIAN DATA MAHASISWA   ===\n");
    printf("Masukan 10 NIM mahasiswa: \n");
    for (i = 0; i < 10; i++) {
        printf("NIM ke-%d: ", i + 1);
        scanf("%d", &nim[i]);
    }

    printf("\nMasukan NIM yang ingin dicari: ");
    scanf("%d", &kunci);

    for (i = 0; i < 10; i++) {
        if (nim[i] == kunci) {
            ketemu = 1;
            posisi = i;
            break;
        }
    }

    if (ketemu) {
        printf ("NIM %d ditemukan di posisi ke-%d (indeks %d).\n", kunci, posisi + 1, posisi);
    } else {
        printf ("NIM %d tidak ditemukan dalam daftar.\n", kunci);
    }
    return 0;
}