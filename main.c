#include <stdio.h>

#define MAX_EXPENSES 100

int main() {
    char studentName[100];
    char studentID[30];

    float monthlyAllowance;
    float expenses[MAX_EXPENSES];
    float totalExpenses = 0;
    float averageExpense;
    float remainingBalance;
    float newExpense;

    int expenseCount;
    int selectedIndex;
    int i;

    printf("========================================\n");
    printf("  STUDENT FINANCIAL MANAGEMENT SYSTEM\n");
    printf("========================================\n");

    printf("Masukkan nama mahasiswa: ");
    fgets(studentName, sizeof(studentName), stdin);

    // Menghapus karakter enter dari nama
    for (i = 0; studentName[i] != '\0'; i++) {
        if (studentName[i] == '\n') {
            studentName[i] = '\0';
            break;
        }
    }

    printf("Masukkan Student ID/NIM: ");
    scanf("%29s", studentID);

    printf("Masukkan uang bulanan: Rp");
    scanf("%f", &monthlyAllowance);

    if (monthlyAllowance < 0) {
        printf("Uang bulanan tidak boleh negatif.\n");
        return 0;
    }

    printf("\nBerapa banyak pengeluaran yang dicatat? ");
    scanf("%d", &expenseCount);

    if (expenseCount < 1 || expenseCount > MAX_EXPENSES) {
        printf("Jumlah pengeluaran harus 1 sampai 100.\n");
        return 0;
    }

    // Memasukkan pengeluaran ke dalam array
    for (i = 0; i < expenseCount; i++) {
        printf("Pengeluaran ke-%d: Rp", i + 1);
        scanf("%f", &expenses[i]);

        if (expenses[i] < 0) {
            printf("Pengeluaran tidak boleh negatif.\n");
            return 0;
        }

        totalExpenses += expenses[i];
    }

    averageExpense = totalExpenses / expenseCount;
    remainingBalance = monthlyAllowance - totalExpenses;

    // Menampilkan data awal
    printf("\n========== DATA KEUANGAN ==========\n");
    printf("Nama       : %s\n", studentName);
    printf("NIM        : %s\n", studentID);
    printf("Uang Bulanan: Rp%.2f\n", monthlyAllowance);

    printf("\nDaftar Pengeluaran:\n");

    for (i = 0; i < expenseCount; i++) {
        printf("%d. Rp%.2f\n", i + 1, expenses[i]);
    }

    printf("\nTotal Pengeluaran   : Rp%.2f\n", totalExpenses);
    printf("Rata-rata Pengeluaran: Rp%.2f\n", averageExpense);
    printf("Sisa Saldo          : Rp%.2f\n", remainingBalance);

    // Memperbarui pengeluaran
    printf("\nPilih nomor pengeluaran yang ingin diubah (1-%d): ",
           expenseCount);
    scanf("%d", &selectedIndex);

    if (selectedIndex >= 1 && selectedIndex <= expenseCount) {

        printf("Masukkan pengeluaran baru: Rp");
        scanf("%f", &newExpense);

        if (newExpense >= 0) {
            expenses[selectedIndex - 1] = newExpense;

            // Menghitung ulang total pengeluaran
            totalExpenses = 0;

            for (i = 0; i < expenseCount; i++) {
                totalExpenses += expenses[i];
            }

            averageExpense = totalExpenses / expenseCount;
            remainingBalance = monthlyAllowance - totalExpenses;

            printf("\nPengeluaran berhasil diperbarui.\n");
        } else {
            printf("\nNilai pengeluaran tidak boleh negatif.\n");
        }

    } else {
        printf("\nNomor pengeluaran tidak valid.\n");
    }

    // Menampilkan data terbaru
    printf("\n======= DATA KEUANGAN TERBARU =======\n");
    printf("Nama : %s\n", studentName);
    printf("NIM  : %s\n", studentID);

    printf("\nDaftar Pengeluaran Terbaru:\n");

    for (i = 0; i < expenseCount; i++) {
        printf("%d. Rp%.2f\n", i + 1, expenses[i]);
    }

    printf("\nTotal Pengeluaran   : Rp%.2f\n", totalExpenses);
    printf("Rata-rata Pengeluaran: Rp%.2f\n", averageExpense);
    printf("Sisa Saldo          : Rp%.2f\n", remainingBalance);

    printf("\nTerima kasih telah menggunakan program.\n");

    return 0;
}
