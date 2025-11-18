#include <stdio.h>
#include <string.h> 
struct Student {
    char name[50];    
    int age;          
    char phoneNumber[15]; 
};
int main() {
    struct Student student1;
    printf("--- NHAP THONG TIN SINH VIEN ---\n");
    printf("Nhap Ten (toi da 49 ky tu): ");
    fgets(student1.name, sizeof(student1.name), stdin);
    student1.name[strcspn(student1.name, "\n")] = 0;
    printf("Nhap Tuoi: ");
    scanf("%d", &student1.age);
    while (getchar() != '\n');
    printf("Nhap So dien thoai (toi da 14 ky tu): ");
    fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);
    student1.phoneNumber[strcspn(student1.phoneNumber, "\n")] = 0;
    printf("\n--- THONG TIN SINH VIEN DA NHAP ---\n");
    printf("Ten: %s\n", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("So dien thoai: %s\n", student1.phoneNumber);
    return 0;
}