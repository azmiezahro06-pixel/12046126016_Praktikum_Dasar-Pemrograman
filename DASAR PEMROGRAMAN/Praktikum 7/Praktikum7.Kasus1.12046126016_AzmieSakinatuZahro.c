/*
 * Program  : Praktikum 7 - Kasus 1 (Biodata Mahasiswa)
 * Nama     : Azmie Sakinatu Zahro
 * NIM      : 12046126016
 * Kelas    : SI-A
 * Tanggal  : 16 Desember 2026
 * Deskripsi: Operasi String Dasar
 */ 

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i;

    printf("=== BIODATA MAHASISWA ===\n");
    printf("Nama lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0';   // hapus newline

    printf("NIM          : ");
    scanf("%s", nim);

    printf("Prodi        : ");
    scanf("%s", prodi);

    // Operasi string
    strcpy(nama_kapital, nama);
    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = toupper(nama_kapital[i]);
    }

    strcpy(nim_balik, nim);
    for (i = 0; i < strlen(nim); i++) {
        nim_balik[i] = nim[strlen(nim) - 1 - i];
    }

    strcpy(gabungan, nama);
    strcat(gabungan, " (");
    strcat(gabungan, nim);
    strcat(gabungan, ")");

    // Tampilkan biodata
    printf("\n=== HASIL OPERASI STRING ===\n");
    printf("Nama asli       : %s\n", nama);
    printf("Nama kapital    : %s\n", nama_kapital);
    printf("NIM             : %s\n", nim);
    printf("NIM terbalik    : %s\n", nim_balik);
    printf("Prodi           : %s\n", prodi);
    printf("Panjang nama    : %d karakter\n", strlen(nama));
    printf("Gabungan        : %s\n", gabungan);
    return 0;
}