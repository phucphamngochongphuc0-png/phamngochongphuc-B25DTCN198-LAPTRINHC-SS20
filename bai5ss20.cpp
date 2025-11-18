#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};
#define MAX_STUDENTS 50
#define INITIAL_COUNT 5
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}
void print_students(struct Student list[], int count) {
    printf("\n=========================================================\n");
    printf("--- DANH SACH SINH VIEN (Tong so: %d) ---\n", count);
    printf("| %-4s | %-20s | %-5s | %-15s |\n", "ID", "TEN", "TUOI", "SDT");
    printf("|------|----------------------|-------|-----------------|\n");
    for (int i = 0; i < count; i++) {
        printf("| %-4d | %-20s | %-5d | %-15s |\n", 
               list[i].id, 
               list[i].name, 
               list[i].age, 
               list[i].phoneNumber);
    }
    printf("=========================================================\n");
}
int main() {
    struct Student studentList[MAX_STUDENTS] = {
        {101, "Nguyen Van An", 19, "0901111111"},
        {102, "Tran Thi Binh", 20, "0902222222"},
        {103, "Le Van Chung", 18, "0903333333"},
        {104, "Pham Ngoc Dung", 21, "0904444444"},
        {105, "Hoang Thi E", 19, "0905555555"}
    };

    int current_count = INITIAL_COUNT;
    int search_id;
    int found_index = -1; 
    print_students(studentList, current_count);
    printf("\n--- CHINH SUA THONG TIN SINH VIEN ---\n");
    printf("Nhap ID cua sinh vien can chinh sua: ");
    if (scanf("%d", &search_id) != 1) {
        printf("ID nhap vao khong hop le.\n");
        return 1;
    }
    clear_input_buffer(); 
    for (int i = 0; i < current_count; i++) {
        if (studentList[i].id == search_id) {
            found_index = i;
            break; 
        }
    }
    if (found_index == -1) {
        printf("\n[THONG BAO]: Khong tim thay sinh vien nao co ID %d.\n", search_id);
    } else {
        printf("\n===> Tim thay Sinh vien ID %d: %s. Bat dau chinh sua:\n", 
               studentList[found_index].id, 
               studentList[found_index].name);
        printf("Nhap Ten moi (hien tai: %s): ", studentList[found_index].name);
        fgets(studentList[found_index].name, sizeof(studentList[found_index].name), stdin);
        studentList[found_index].name[strcspn(studentList[found_index].name, "\n")] = 0;
        printf("Nhap Tuoi moi (hien tai: %d): ", studentList[found_index].age);
        if (scanf("%d", &studentList[found_index].age) != 1) {
             printf("Loi nhap lieu. Tuoi khong duoc cap nhat.\n");
        }
        clear_input_buffer(); 
        printf("\n[HOAN TAT]: Da cap nhat thong tin cho Sinh vien ID %d.\n", search_id);
    }
    print_students(studentList, current_count);
    return 0;
}