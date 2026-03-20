#include <stdio.h>

int main()
{
    float berat, tinggi, bmi;

    printf("=== KALKULATOR BMI ===\n");
    printf("Masukkan berat badan (kg) : ");
    scanf("%f", &berat);
    printf("Masukkan tinggi badan (cm): ");
    scanf("%f", &tinggi);

    if (berat <= 0 || tinggi <= 0) {
        printf("Input tidak valid!\n");
        return 1;
    }

    tinggi /= 100.0;           // cm → meter
    bmi = berat / (tinggi * tinggi);

    printf("\nBMI anda: %.2f\n", bmi);
    printf("Kategori: ");

    if (bmi < 18.5)
        printf("Berat badan kurang (underweight)\n");
    else if (bmi < 25.0)
        printf("Berat badan normal\n");
    else if (bmi < 30.0)
        printf("Kelebihan berat badan (overweight)\n");
    else if (bmi < 35.0)
        printf("Obesitas kelas I\n");
    else if (bmi < 40.0)
        printf("Obesitas kelas II\n");
    else
        printf("Obesitas kelas III (berat badan sangat berlebih)\n");

    return 0;
}