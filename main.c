#include <stdio.h>

int main() {
    int jumlah_siswa;
    float total_nilai = 0.0;
    float rata_rata;

    printf("Masukkan jumlah siswa: ");
    scanf("%d", &jumlah_siswa);

    char nama[jumlah_siswa][50];
    int nilai[jumlah_siswa];

    for(int i = 0; i < jumlah_siswa; i++) {
        printf("\nSiswa ke-%d\n", i + 1);
        printf("Nama: ");
        scanf(" %[^\n]s", nama[i]);
        printf("Nilai: ");
        scanf("%d", &nilai[i]);

        total_nilai += nilai[i];
    }

    printf("\n=== HASIL ===\n");
    for(int i = 0; i < jumlah_siswa; i++) {
        if(nilai[i] >= 75) {
            printf("%s - %d - Lulus\n", nama[i], nilai[i]);
        } else {
            printf("%s - %d - Tidak Lulus\n", nama[i], nilai[i]);
        }
    }

    if (jumlah_siswa > 0) {
        rata_rata = total_nilai / jumlah_siswa;
        printf("\nRata-rata kelas: %.2f\n", rata_rata);
    } else {
        printf("\nRata-rata kelas: 0.00\n");
    }

    return 0;
}
