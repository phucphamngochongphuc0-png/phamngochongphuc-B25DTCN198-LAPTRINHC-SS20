#include <stdio.h>
#include <string.h>
struct Student {
    int id;           
    char name[50];
    int age;
    char phoneNumber[15];
};
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}
int main() {
    const int MAX_STUDENTS = 50;
    struct Student studentList[MAX_STUDENTS];
    const int NUM_INPUT = 5; 
    int next_id = 1; 
    int i; 
    printf("--- NHAP THONG TIN CHO %d SINH VIEN ---\n", NUM_INPUT);
    for (i = 0; i < NUM_INPUT; i++) {
        printf("\n=> Nhap thong tin cho Sinh vien thu %d:\n", i + 1);
        studentList[i].id = next_id;
        printf("   ID tu dong: %d\n", studentList[i].id); 
        next_id++; 
        printf("   Ten: ");
        if (i == 0) { 
            clear_input_buffer(); 
        }
        fgets(studentList[i].name, sizeof(studentList[i].name), stdin);
        studentList[i].name[strcspn(studentList[i].name, "\n")] = 0;
        printf("   Tuoi: ");
        if (scanf("%d", &studentList[i].age) != 1) {
            printf("Loi nhap lieu. Tuoi se duoc dat la 0.\n");
            studentList[i].age = 0;
        }
        clear_input_buffer();
        printf("   So dien thoai: ");
        fgets(studentList[i].phoneNumber, sizeof(studentList[i].phoneNumber), stdin);
        studentList[i].phoneNumber[strcspn(studentList[i].phoneNumber, "\n")] = 0;
    }
    printf("\n==================================================================\n");
    printf("--- DANH SACH THONG TIN %d SINH VIEN ---\n", NUM_INPUT);
    printf("| %-4s | %-20s | %-5s | %-15s |\n", "ID", "TEN", "TUOI", "SDT");
    printf("|------|----------------------|-------|-----------------|\n");
    for (i = 0; i < NUM_INPUT; i++) {
        printf("| %-4d | %-20s | %-5d | %-15s |\n", 
               studentList[i].id, 
               studentList[i].name, 
               studentList[i].age, 
               studentList[i].phoneNumber);
    }
    printf("==================================================================\n");
    return 0;
}